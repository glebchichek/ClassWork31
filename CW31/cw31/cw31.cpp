#include <iostream>
#include <cstring>
using namespace std;

class CPU {
	char* model;
	int cores;
	double freq;
public:
	CPU(const char* Model, int Core, double freq) :cores(Core), freq(freq)
	{
		this->model = new char[strlen(Model) + 1];
		strcpy_s(this->model, strlen(Model) + 1, Model);
		cout << "Constr w 3 param" << endl;
	}

	~CPU()
	{
		cout << "Destr start" << endl;
		delete[]model;
		cout << "Destr end" << endl;
	}

	void Print()
	{
		cout << "CPU: " << model << ", " << "Cores: " << cores << ", " << "Frequency: " << freq << endl << endl;
	}
};

class SSD
{
	char* model;
	int capacity;
public:
	SSD(const char* Model, int Capacity) :capacity(Capacity)
	{
		this->model = new char[strlen(Model) + 1];
		strcpy_s(this->model, strlen(Model) + 1, Model);
		cout << "Constr w 2 param" << endl;
	}

	~SSD()
	{
		cout << "Destr start" << endl;
		delete[]model;
		cout << "Destr end" << endl;
	}

	void Print() {
		cout << "SSD: " << model << ", " << "Size: " << capacity << endl << endl;
	}

};

class GPU
{
	char* model;
	int memory;
public:
	GPU(const char* Model, int Memory) :memory(Memory)
	{
		this->model = new char[strlen(Model) + 1];
		strcpy_s(this->model, strlen(Model) + 1, Model);
		cout << "Constr w 2 param" << endl;
	}

	~GPU()
	{
		cout << "Destr start" << endl;
		delete[]model;
		cout << "Destr end" << endl;
	}

	void Print() {
		cout << "GPU: " << model << ", " << "Memory: " << memory << endl << endl;
	}
};

class RAM
{
	char* model;
	int size;
	int freq;
public:
	RAM(const char* Model, int Size, int Freq) :size(Size), freq(Freq)
	{
		this->model = new char[strlen(Model) + 1];
		strcpy_s(this->model, strlen(Model) + 1, Model);
		cout << "Constr w 3 param" << endl;
	}

	~RAM()
	{
		cout << "Destr start" << endl;
		delete[]model;
		cout << "Destr end" << endl;

	}

	void Print() {
		cout << "RAM: " << model << ", " << "Size: " << size << ", " << "Fequency: " << freq << endl << endl;
	}
};

class DISPLAY {
	char* model;
	int resolution;
	int Hz;
public:
	DISPLAY(const char* Model, int resol, int hz) :resolution(resol), Hz(hz){
		this->model = new char[strlen(Model) + 1];
		strcpy_s(this->model, strlen(Model) + 1, Model);
		cout << "Constr w 3 param" << endl;
	}
	~DISPLAY(){
		cout << "Destr start" << endl;
		delete[]model;
		cout << "Destr end" << endl;
	}
	void Print() {
		cout << "Display: " << model << ", " << "Resolution: " << resolution << ", " << "Hz: " << Hz << endl << endl;
	}
};

class HEADPHONES {
	char* model;
	double DB;
public:
	HEADPHONES(const char* Model, double db) :DB(db) {
		this->model = new char[strlen(Model) + 1];
		strcpy_s(this->model, strlen(Model) + 1, Model);
		cout << "Constr w 2 param" << endl;
	}
	~HEADPHONES() {
		cout << "Destr start" << endl;
		delete[]model;
		cout << "Destr end" << endl;
	}
	void Print() {
		cout << "Headphones: " << model << ", " << "Volume: " << DB << endl << endl;
	}
};

class BATTERY {
	char* model;
	double voltage;
	int capacity;
public:
	BATTERY(const char* Model, double volt, int cap) :voltage(volt), capacity(cap) {
		this->model = new char[strlen(Model) + 1];
		strcpy_s(this->model, strlen(Model) + 1, Model);
		cout << "Constr w 3 param" << endl;
	}
	~BATTERY() {
		cout << "Destr start" << endl;
		delete[]model;
		cout << "Destr end" << endl;
	}
	void Print() {
		cout << "Battery: " << model << ", " << "Voltage: " << voltage << ", " << "Capcity: " << capacity << endl << endl;
	}

};

class LAPTOP {
	char* model;
	CPU cpu;
	SSD* ssd;
	GPU* gpu;
	RAM ram;
	DISPLAY dis;
	HEADPHONES* head;
	BATTERY bat;
public:
	LAPTOP(const char* Model, const CPU& Cpu, SSD* Ssd, GPU* Gpu, const RAM& Ram, const DISPLAY& Disp, HEADPHONES* Head, const BATTERY& Bat) :
		model(nullptr),
		cpu(Cpu), ssd(Ssd), gpu(Gpu), ram(Ram), dis(Disp), head(Head), bat(Bat) {
		model = new char[strlen(Model) + 1];
		strcpy_s(model, strlen(Model) + 1, Model);
	}

	void SetSSD(SSD* c)
	{
		ssd = c;
	}
	void SetGPU(GPU* c)
	{
		gpu = c;
	}
	void SetHEADPHONES(HEADPHONES* c)
	{
		head = c;
	}

	~LAPTOP() {
		delete[] model;
	}

	void Print() {
		cout << "--- Laptop ---\n";
		cout << "Name: " << model << "\n";
		cpu.Print();
		ssd->Print();
		gpu->Print();
		ram.Print();
		dis.Print();
		head->Print();
		bat.Print();
	}
};

int main(){
	CPU cpu("Intel i7", 8, 3.5);
	SSD ssd("Samsung", 512);
	GPU gpu("RTX 3060", 6);
	RAM ram("Kingston", 16, 3200);
	DISPLAY disp("IPS", 1920, 144);
	HEADPHONES head("Sony", 95.5);
	BATTERY bat("Li-Ion", 11.1, 5000);

	LAPTOP laptop("Acer Nitro 5", cpu, &ssd, &gpu, ram, disp, &head, bat);

	laptop.Print();
}