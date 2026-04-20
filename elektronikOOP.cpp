int main(){
    Barang E;
    
    E.nama = "Hp";
    E.jumlah = 200;
    E.kategori = "Elektronik";
    E.tanggalProduksi = "2012.02";
    E.printData();

    cout << endl;

    Barang nE;
    nE.nama = "Wajan";
    nE.jumlah = 300;
    nE.kategori = "nonElektronik";
    nE.tanggalProduksi = "2022.07";
    nE.printData();
}
// selesai