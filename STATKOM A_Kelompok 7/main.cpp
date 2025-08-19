#include <bits/stdc++.h>
using namespace std;

/*
Christian Bimo Aryoputro (23081010223)
Muhammad Abdul Aziz
Studi Kasus Penerimaan Insentif Karyawan Berdasarkan Performa Menggunakan Naive Bayes
*/

void confusionMatrix(int TP, int TN, int FP, int FN) {
    double accuracy = (TP + TN) / double(TP + TN + FP + FN) * 100;
    double precision = TP / double(TP + FP) * 100;
    double recall = TP / double(TP + FN) * 100;

    cout << "======Data Training Confusion Matrix======" << endl;
    cout << "Accuracy: " << accuracy << "%" << endl;
    cout << "Precision: " << precision << "%" << endl;
    cout << "Recall: " << recall << "%" << endl;
}

int main() {
    double diterima = 0.75;
    double tidakDiterima = 0.25;  //pembagi prior diterima (15) dan tidak (5)
    int absen, perencanaan, responsibilitas, capaian, sosial, kreativitas;

    cout << "Masukkan range nilai dari 1-4!" << endl;
    cout << "Masukkan nilai absen: ";
    cin >> absen;
    cout << "Masukkan nilai perencanaan: ";
    cin >> perencanaan;
    cout << "Masukkan nilai responsibilitas: ";
    cin >> responsibilitas;
    cout << "Masukkan nilai capaian: ";
    cin >> capaian;
    cout << "Masukkan nilai sosial: ";
    cin >> sosial;
    cout << "Masukkan nilai kreativitas: ";
    cin >> kreativitas;
    cout << endl;

    //ternary buat decision making di probabilitas posterior
    double probAbsenDiterima = (absen == 1 || absen == 2) ? 0 :
                               (absen == 3) ? 0.867 : 0.133;   //0% diterima u absen value 1 & 2, 65% diterima absen 3, 100% u value 4
    double probAbsenTidakDiterima = (absen == 1) ? 1 :
                                    (absen == 2) ? 0.400 :
                                    (absen == 3) ? 0.600 : 0;

    double probPerencanaanDiterima = (perencanaan == 1) ? 0 :
                                     (perencanaan == 2) ? 0.067 :
                                     (perencanaan == 3) ? 0.800 : 0.133;
    double probPerencanaanTidakDiterima = (perencanaan == 1) ? 1 :
                                          (perencanaan == 2) ? 0.600 :
                                          (perencanaan == 3) ? 0.400 : 0;   //100% tidak diterima u perencanaan 1

    double probResponsibilitasDiterima = (responsibilitas == 1 || responsibilitas == 2) ? 0 :
                                         (responsibilitas == 3) ? 0.733 : 0.267;
    double probResponsibilitasTidakDiterima = (responsibilitas == 1) ? 1 :
                                              (responsibilitas == 2) ? 0.200 :
                                              (responsibilitas == 3) ? 0.800 : 0;

    double probCapaianDiterima = (capaian == 1) ? 0 :
                                 (capaian == 2) ? 0.067 :
                                 (capaian == 3) ? 0.667 : 0.266;
    double probCapaianTidakDiterima = (capaian == 1) ? 1 :
                                      (capaian == 2) ? 0.200 :
                                      (capaian == 3) ? 0.800 : 0;

    double probSosialDiterima = (sosial == 1) ? 0 :
                                (sosial == 2) ? 0.067 :
                                (sosial == 3) ? 0.667 : 0.333;
    double probSosialTidakDiterima = (sosial == 1) ? 1 :
                                     (sosial == 2) ? 0.200 :
                                     (sosial == 3) ? 0.600 : 0.200;

    double probKreativitasDiterima = (kreativitas == 1 || kreativitas == 2) ? 0 :
                                     (kreativitas == 3) ? 0.667 : 0.333;
    double probKreativitasTidakDiterima = (kreativitas == 1) ? 1 :
                                          (kreativitas == 2) ? 0.200 :
                                          (kreativitas == 3) ? 0.800 : 0;

    double probTotalDiterima = diterima *
                               probAbsenDiterima * probPerencanaanDiterima *
                               probResponsibilitasDiterima * probCapaianDiterima *
                               probSosialDiterima * probKreativitasDiterima;

    double probTotalTidakDiterima = tidakDiterima *
                                    probAbsenTidakDiterima * probPerencanaanTidakDiterima *
                                    probResponsibilitasTidakDiterima * probCapaianTidakDiterima *
                                    probSosialTidakDiterima * probKreativitasTidakDiterima;

    if (probTotalDiterima > probTotalTidakDiterima) {
        cout << "Hasil: DITERIMA" << endl << "(Probabilitas: " << probTotalDiterima << ")" << endl << endl;
    } else {
        cout << "Hasil: TIDAK DITERIMA" << endl << "(Probabilitas: " << probTotalTidakDiterima << ")" << endl << endl;
    }

    confusionMatrix(15, 5, 0, 0);

    return 0;
}
