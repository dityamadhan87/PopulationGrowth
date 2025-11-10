#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
	double populasiAwal{ 283.00 };
	double lajuPertumbuhan{ 1.1 };
	int tahun{75};
	int counter{ 1 };
	double before{ 0.0 };
	double populasiAkhir{ 0.0 };

	std::cout << "=== PERKIRAAN PERTUMBUHAN POPULASI INDONESIA ===" << std::endl;
	std::cout << "Populasi awal: " << populasiAwal << " Juta" << std::endl;
	std::cout << "Laju pertumbuhan tahunan: " << lajuPertumbuhan <<"%\n" <<std::endl;

	std::cout << "Tahun\t\tPopulasi (juta)\t\tKenaikan (juta)" << std::endl;
	std::cout << "--------------------------------------------------------" << std::endl;

	while (counter <= 75) {
		if (counter == 1) {
			before = populasiAwal;
		}
		else {
			before = populasiAkhir;
		}
		populasiAkhir = populasiAwal * pow((1 + lajuPertumbuhan/100),counter);
		double selisihPopulasi = populasiAkhir - before;
		if (populasiAkhir >= populasiAwal * 2) {
			std::cout << counter << "\t\t" << std::fixed << std::setprecision(3) << populasiAkhir << "\t\t" << selisihPopulasi << "<-- populasi dua kali lipat di tahun ke-"<< counter << std::endl;
		}
		else {
			std::cout << counter << "\t\t" <<std::fixed << std::setprecision(3)<< populasiAkhir << "\t\t" << selisihPopulasi << std::endl;
		}
		counter++;
	}
}