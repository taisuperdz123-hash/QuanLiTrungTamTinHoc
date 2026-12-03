#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
using namespace std;

// ======================= CLASS HOC VIEN =======================
class HocVien {
private:
    string maHV, hoTen, ngaySinh, gioiTinh, sdt, diaChi;
public:
    HocVien() {
        maHV = hoTen = ngaySinh = gioiTinh = sdt = diaChi = "";
    }
    string getMaHV() const { return maHV; }
    string getHoTen() const { return hoTen; }
    void setMaHV(string ma) { maHV = ma; }
    void setHoTen(string ten) { hoTen = ten; }
    void setNgaySinh(string ns) { ngaySinh = ns; }
    void setGioiTinh(string gt) { gioiTinh = gt; }
    void setSdt(string so) { sdt = so; }
    void setDiaChi(string dc) { diaChi = dc; }

    void xuat() const {
        cout << left << setw(10) << maHV << setw(22) << hoTen
             << setw(14) << ngaySinh << setw(10) << gioiTinh
             << setw(15) << sdt << diaChi << endl;
    }
    void ghiFile(ofstream &f) const {
        f << maHV << '|' << hoTen << '|' << ngaySinh << '|'
          << gioiTinh << '|' << sdt << '|' << diaChi << endl;
    }
    void docFile(ifstream &f) {
        getline(f, maHV, '|'); getline(f, hoTen, '|');
        getline(f, ngaySinh, '|'); getline(f, gioiTinh, '|');
        getline(f, sdt, '|'); getline(f, diaChi);
    }
};

// ======================= CLASS KHOA HOC =======================
class KhoaHoc {
private:
    string maKH, tenKH;
    double hocPhi;
    int thoiLuong;
public:
    KhoaHoc() { maKH = tenKH = ""; hocPhi = 0; thoiLuong = 0; }
    string getMaKH() const { return maKH; }
    string getTenKH() const { return tenKH; }
    void setMaKH(string ma) { maKH = ma; }
    void setTenKH(string ten) { tenKH = ten; }
    void setHocPhi(double hp) { hocPhi = hp; }
    void setThoiLuong(int tl) { thoiLuong = tl; }

    void xuat() const {
        cout << left << setw(12) << maKH << setw(28) << tenKH
             << setw(16) << fixed << setprecision(0) << hocPhi
             << thoiLuong << endl;
    }
    void ghiFile(ofstream &f) const {
        f << maKH << '|' << tenKH << '|' << hocPhi << '|' << thoiLuong << endl;
    }
    void docFile(ifstream &f) {
        getline(f, maKH, '|'); getline(f, tenKH, '|');
        f >> hocPhi; f.ignore(); f >> thoiLuong; f.ignore();
    }
};

// ======================= CLASS GIAO VIEN =======================
class GiaoVien {
private:
    string maGV, hoTen, sdt, chuyenMon;
public:
    GiaoVien() { maGV = hoTen = sdt = chuyenMon = ""; }
    string getMaGV() const { return maGV; }
    string getHoTen() const { return hoTen; }
    void setMaGV(string ma) { maGV = ma; }
    void setHoTen(string ten) { hoTen = ten; }
    void setSdt(string so) { sdt = so; }
    void setChuyenMon(string cm) { chuyenMon = cm; }

    void xuat() const {
        cout << left << setw(12) << maGV << setw(24) << hoTen
             << setw(16) << sdt << chuyenMon << endl;
    }
    void ghiFile(ofstream &f) const {
        f << maGV << '|' << hoTen << '|' << sdt << '|' << chuyenMon << endl;
    }
    void docFile(ifstream &f) {
        getline(f, maGV, '|'); getline(f, hoTen, '|');
        getline(f, sdt, '|'); getline(f, chuyenMon);
    }
};

// ======================= CLASS LOP HOC =======================
class LopHoc {
private:
    string maLop, tenLop, maKH, maGV;
    int siSoToiDa;
public:
    LopHoc() { maLop = tenLop = maKH = maGV = ""; siSoToiDa = 30; }
    string getMaLop() const { return maLop; }
    string getTenLop() const { return tenLop; }
    string getMaKH() const { return maKH; }
    string getMaGV() const { return maGV; }
    int getSiSoToiDa() const { return siSoToiDa; }
    void setMaLop(string ma) { maLop = ma; }
    void setTenLop(string ten) { tenLop = ten; }
    void setMaKH(string ma) { maKH = ma; }
    void setMaGV(string ma) { maGV = ma; }
    void setSiSoToiDa(int siSo) { siSoToiDa = siSo; }

    void xuat() const {
        cout << left << setw(12) << maLop << setw(22) << tenLop
             << setw(14) << maKH << setw(14) << maGV
             << siSoToiDa << endl;
    }
    void ghiFile(ofstream &f) const {
        f << maLop << '|' << tenLop << '|' << maKH << '|'
          << maGV << '|' << siSoToiDa << endl;
    }
    void docFile(ifstream &f) {
        getline(f, maLop, '|'); getline(f, tenLop, '|');
        getline(f, maKH, '|'); getline(f, maGV, '|');
        f >> siSoToiDa; f.ignore();
    }
};

// ======================= CLASS BANG DIEM =======================
class BangDiem {
private:
    string maHV, maLop;
    double diemQT, diemThi;
public:
    BangDiem() {
        maHV = maLop = "";
        diemQT = diemThi = 0.0;
    }
    string getMaHV() const { return maHV; }
    string getMaLop() const { return maLop; }
    double getDiemQT() const { return diemQT; }
    double getDiemThi() const { return diemThi; }

    void setMaHV(string ma) { maHV = ma; }
    void setMaLop(string ma) { maLop = ma; }
    void setDiemQT(double d) { diemQT = d; }
    void setDiemThi(double d) { diemThi = d; }

    double tinhDiemTK() const {
        return diemQT * 0.4 + diemThi * 0.6;
    }

    string xepLoai() const {
        double tk = tinhDiemTK();
        if (tk >= 8.0) return "Gioi";
        if (tk >= 6.5) return "Kha";
        if (tk >= 5.0) return "Trung binh";
        return "Yeu";
    }

    void xuat(string tenHV, string tenLop) const {
        cout << left << setw(10) << maHV
             << setw(22) << tenHV
             << setw(10) << maLop
             << setw(18) << tenLop
             << setw(10) << fixed << setprecision(1) << diemQT
             << setw(10) << fixed << setprecision(1) << diemThi
             << setw(10) << fixed << setprecision(1) << tinhDiemTK()
             << xepLoai() << endl;
    }

    void ghiFile(ofstream &f) const {
        f << maHV << '|' << maLop << '|' << diemQT << '|' << diemThi << endl;
    }

    void docFile(ifstream &f) {
        getline(f, maHV, '|');
        getline(f, maLop, '|');
        f >> diemQT; f.ignore();
        f >> diemThi; f.ignore();
    }
};

// ======================= CLASS QUAN LY TRUNG TAM =======================
class QuanLyTrungTam {
private:
    HocVien *dsHV;
    KhoaHoc *dsKH;
    GiaoVien *dsGV;
    LopHoc *dsLop;
    BangDiem *dsDiem;
    int nHV, nKH, nGV, nLop, nDiem;
    int maxHV, maxKH, maxGV, maxLop, maxDiem;

    int viTriHV(string ma) const {
        for (int i = 0; i < nHV; i++) if (dsHV[i].getMaHV() == ma) return i;
        return -1;
    }
    int viTriKH(string ma) const {
        for (int i = 0; i < nKH; i++) if (dsKH[i].getMaKH() == ma) return i;
        return -1;
    }
    int viTriGV(string ma) const {
        for (int i = 0; i < nGV; i++) if (dsGV[i].getMaGV() == ma) return i;
        return -1;
    }
    int viTriLop(string ma) const {
        for (int i = 0; i < nLop; i++) if (dsLop[i].getMaLop() == ma) return i;
        return -1;
    }
    int viTriDiem(string maHV, string maLop) const {
        for (int i = 0; i < nDiem; i++) {
            if (dsDiem[i].getMaHV() == maHV && dsDiem[i].getMaLop() == maLop) return i;
        }
        return -1;
    }
    int demSiSoHienTai(string maLop) const {
        int dem = 0;
        for (int i = 0; i < nDiem; i++) {
            if (dsDiem[i].getMaLop() == maLop) dem++;
        }
        return dem;
    }

public:
    QuanLyTrungTam() {
        maxHV = 100; maxKH = 50; maxGV = 50; maxLop = 50; maxDiem = 500;
        nHV = nKH = nGV = nLop = nDiem = 0;
        dsHV = new HocVien[maxHV]; dsKH = new KhoaHoc[maxKH];
        dsGV = new GiaoVien[maxGV]; dsLop = new LopHoc[maxLop];
        dsDiem = new BangDiem[maxDiem];
        docFile();
    }
    ~QuanLyTrungTam() {
        delete[] dsHV; delete[] dsKH; delete[] dsGV; delete[] dsLop; delete[] dsDiem;
    }

    // ----------------------- HOC VIEN -----------------------
    void themHV() {
        if (nHV == maxHV) { cout << "Danh sach hoc vien da day!\n"; return; }
        string ma, ten, ns, gt, so, dc;
        cout << "Ma hoc vien: "; getline(cin, ma);
        if (viTriHV(ma) != -1) { cout << "Ma hoc vien da ton tai!\n"; return; }
        cout << "Ho ten: "; getline(cin, ten);
        cout << "Ngay sinh: "; getline(cin, ns);
        cout << "Gioi tinh: "; getline(cin, gt);
        cout << "So dien thoai: "; getline(cin, so);
        cout << "Dia chi: "; getline(cin, dc);
        dsHV[nHV].setMaHV(ma); dsHV[nHV].setHoTen(ten);
        dsHV[nHV].setNgaySinh(ns); dsHV[nHV].setGioiTinh(gt);
        dsHV[nHV].setSdt(so); dsHV[nHV].setDiaChi(dc);
        nHV++; cout << "Them hoc vien thanh cong!\n";
    }
    void xemHV() const {
        cout << "\nMA HV     HO TEN                NGAY SINH     GIOI TINH SDT            DIA CHI\n";
        for (int i = 0; i < nHV; i++) dsHV[i].xuat();
        if (nHV == 0) cout << "Danh sach rong!\n";
    }
    void suaHV() {
        string ma, ten, ns, gt, so, dc;
        cout << "Nhap ma hoc vien can sua: "; getline(cin, ma);
        int i = viTriHV(ma);
        if (i == -1) { cout << "Khong co ma hoc vien nay!\n"; return; }
        cout << "Ho ten moi: "; getline(cin, ten);
        cout << "Ngay sinh moi: "; getline(cin, ns);
        cout << "Gioi tinh moi: "; getline(cin, gt);
        cout << "So dien thoai moi: "; getline(cin, so);
        cout << "Dia chi moi: "; getline(cin, dc);
        dsHV[i].setHoTen(ten); dsHV[i].setNgaySinh(ns);
        dsHV[i].setGioiTinh(gt); dsHV[i].setSdt(so); dsHV[i].setDiaChi(dc);
        cout << "Cap nhat hoc vien thanh cong!\n";
    }
    void xoaHV() {
        string ma; cout << "Nhap ma hoc vien can xoa: "; getline(cin, ma);
        int i = viTriHV(ma);
        if (i == -1) { cout << "Khong co ma hoc vien nay!\n"; return; }
        for (int j = 0; j < nDiem; j++) if (dsDiem[j].getMaHV() == ma) {
            cout << "Hoc vien dang co du lieu bang diem, khong the xoa!\n"; return;
        }
        for (int j = i; j < nHV - 1; j++) dsHV[j] = dsHV[j + 1];
        nHV--; cout << "Da xoa hoc vien!\n";
    }

    // ----------------------- KHOA HOC -----------------------
    void themKH() {
        if (nKH == maxKH) { cout << "Danh sach khoa hoc da day!\n"; return; }
        string ma, ten; double hp; int tl;
        cout << "Ma khoa hoc: "; getline(cin, ma);
        if (viTriKH(ma) != -1) { cout << "Ma khoa hoc da ton tai!\n"; return; }
        cout << "Ten khoa hoc: "; getline(cin, ten);
        cout << "Hoc phi: "; cin >> hp;
        cout << "Thoi luong (gio): "; cin >> tl; cin.ignore();
        dsKH[nKH].setMaKH(ma); dsKH[nKH].setTenKH(ten);
        dsKH[nKH].setHocPhi(hp); dsKH[nKH].setThoiLuong(tl);
        nKH++; cout << "Them khoa hoc thanh cong!\n";
    }
    void xemKH() const {
        cout << "\nMA KH       TEN KHOA HOC                 HOC PHI         THOI LUONG\n";
        for (int i = 0; i < nKH; i++) dsKH[i].xuat();
        if (nKH == 0) cout << "Danh sach rong!\n";
    }
    void suaKH() {
        string ma, ten; double hp; int tl;
        cout << "Nhap ma khoa hoc can sua: "; getline(cin, ma);
        int i = viTriKH(ma);
        if (i == -1) { cout << "Khong co khoa hoc nay!\n"; return; }
        cout << "Ten khoa hoc moi: "; getline(cin, ten);
        cout << "Hoc phi moi: "; cin >> hp;
        cout << "Thoi luong moi: "; cin >> tl; cin.ignore();
        dsKH[i].setTenKH(ten); dsKH[i].setHocPhi(hp); dsKH[i].setThoiLuong(tl);
        cout << "Cap nhat khoa hoc thanh cong!\n";
    }
    void xoaKH() {
        string ma; cout << "Nhap ma khoa hoc can xoa: "; getline(cin, ma);
        int i = viTriKH(ma);
        if (i == -1) { cout << "Khong co khoa hoc nay!\n"; return; }
        for (int j = 0; j < nLop; j++) if (dsLop[j].getMaKH() == ma) {
            cout << "Khoa hoc dang duoc lop hoc su dung, khong the xoa!\n"; return;
        }
        for (int j = i; j < nKH - 1; j++) dsKH[j] = dsKH[j + 1];
        nKH--; cout << "Da xoa khoa hoc!\n";
    }

    // ----------------------- GIAO VIEN -----------------------
    void themGV() {
        if (nGV == maxGV) { cout << "Danh sach giao vien da day!\n"; return; }
        string ma, ten, so, cm;
        cout << "Ma giao vien: "; getline(cin, ma);
        if (viTriGV(ma) != -1) { cout << "Ma giao vien da ton tai!\n"; return; }
        cout << "Ho ten: "; getline(cin, ten);
        cout << "So dien thoai: "; getline(cin, so);
        cout << "Chuyen mon: "; getline(cin, cm);
        dsGV[nGV].setMaGV(ma); dsGV[nGV].setHoTen(ten);
        dsGV[nGV].setSdt(so); dsGV[nGV].setChuyenMon(cm);
        nGV++; cout << "Them giao vien thanh cong!\n";
    }
    void xemGV() const {
        cout << "\nMA GV       HO TEN                  SO DIEN THOAI   CHUYEN MON\n";
        for (int i = 0; i < nGV; i++) dsGV[i].xuat();
        if (nGV == 0) cout << "Danh sach rong!\n";
    }
    void suaGV() {
        string ma, ten, so, cm;
        cout << "Nhap ma giao vien can sua: "; getline(cin, ma);
        int i = viTriGV(ma);
        if (i == -1) { cout << "Khong co giao vien nay!\n"; return; }
        cout << "Ho ten moi: "; getline(cin, ten);
        cout << "So dien thoai moi: "; getline(cin, so);
        cout << "Chuyen mon moi: "; getline(cin, cm);
        dsGV[i].setHoTen(ten); dsGV[i].setSdt(so); dsGV[i].setChuyenMon(cm);
        cout << "Cap nhat giao vien thanh cong!\n";
    }
    void xoaGV() {
        string ma; cout << "Nhap ma giao vien can xoa: "; getline(cin, ma);
        int i = viTriGV(ma);
        if (i == -1) { cout << "Khong co giao vien nay!\n"; return; }
        for (int j = 0; j < nLop; j++) if (dsLop[j].getMaGV() == ma) {
            cout << "Giao vien dang phu trach lop hoc, khong the xoa!\n"; return;
        }
        for (int j = i; j < nGV - 1; j++) dsGV[j] = dsGV[j + 1];
        nGV--; cout << "Da xoa giao vien!\n";
    }

    // ----------------------- LOP HOC -----------------------
    void themLop() {
        if (nLop == maxLop) { cout << "Danh sach lop hoc da day!\n"; return; }
        string ma, ten, maK, maG; int siSo;
        cout << "Ma lop: "; getline(cin, ma);
        if (viTriLop(ma) != -1) { cout << "Ma lop da ton tai!\n"; return; }
        cout << "Ten lop: "; getline(cin, ten);
        cout << "Ma khoa hoc: "; getline(cin, maK);
        if (viTriKH(maK) == -1) { cout << "Khoa hoc khong ton tai!\n"; return; }
        cout << "Ma giao vien: "; getline(cin, maG);
        if (viTriGV(maG) == -1) { cout << "Giao vien khong ton tai!\n"; return; }
        cout << "Si so toi da: "; cin >> siSo; cin.ignore();
        dsLop[nLop].setMaLop(ma); dsLop[nLop].setTenLop(ten);
        dsLop[nLop].setMaKH(maK); dsLop[nLop].setMaGV(maG);
        dsLop[nLop].setSiSoToiDa(siSo);
        nLop++; cout << "Them lop hoc thanh cong!\n";
    }
    void xemLop() const {
        cout << "\nMA LOP      TEN LOP               MA KHOA HOC    MA GIAO VIEN   SI SO MAX\n";
        for (int i = 0; i < nLop; i++) dsLop[i].xuat();
        if (nLop == 0) cout << "Danh sach rong!\n";
    }
    void suaLop() {
        string ma, ten, maK, maG; int siSo;
        cout << "Nhap ma lop can sua: "; getline(cin, ma);
        int i = viTriLop(ma);
        if (i == -1) { cout << "Khong co lop hoc nay!\n"; return; }
        cout << "Ten lop moi: "; getline(cin, ten);
        cout << "Ma khoa hoc moi: "; getline(cin, maK);
        if (viTriKH(maK) == -1) { cout << "Khoa hoc khong ton tai!\n"; return; }
        cout << "Ma giao vien moi: "; getline(cin, maG);
        if (viTriGV(maG) == -1) { cout << "Giao vien khong ton tai!\n"; return; }
        cout << "Si so toi da moi: "; cin >> siSo; cin.ignore();
        dsLop[i].setTenLop(ten); dsLop[i].setMaKH(maK);
        dsLop[i].setMaGV(maG); dsLop[i].setSiSoToiDa(siSo);
        cout << "Cap nhat lop hoc thanh cong!\n";
    }
    void xoaLop() {
        string ma; cout << "Nhap ma lop can xoa: "; getline(cin, ma);
        int i = viTriLop(ma);
        if (i == -1) { cout << "Khong co lop hoc nay!\n"; return; }
        for (int j = 0; j < nDiem; j++) if (dsDiem[j].getMaLop() == ma) {
            cout << "Lop hoc da co hoc vien va diem, khong the xoa!\n"; return;
        }
        for (int j = i; j < nLop - 1; j++) dsLop[j] = dsLop[j + 1];
        nLop--; cout << "Da xoa lop hoc!\n";
    }

    // ----------------------- QUAN LY DIEM -----------------------
    void themDiem() {
        if (nDiem == maxDiem) { cout << "Danh sach bang diem da day!\n"; return; }
        string maHV, maLop;
        double dQT, dThi;

        cout << "Ma hoc vien: "; getline(cin, maHV);
        if (viTriHV(maHV) == -1) { cout << "Hoc vien khong ton tai!\n"; return; }

        cout << "Ma lop: "; getline(cin, maLop);
        int idxLop = viTriLop(maLop);
        if (idxLop == -1) { cout << "Lop hoc khong ton tai!\n"; return; }

        if (viTriDiem(maHV, maLop) != -1) {
            cout << "Hoc vien nay da co diem o lop nay! Hay chon chuc nang Sua diem.\n";
            return;
        }
        if (demSiSoHienTai(maLop) >= dsLop[idxLop].getSiSoToiDa()) {
            cout << "Lop hoc da dat si so toi da!\n";
            return;
        }

        do {
            cout << "Diem qua trinh (0 - 10): "; cin >> dQT;
            if (dQT < 0 || dQT > 10) cout << "Diem khong hop le! Nhap lai.\n";
        } while (dQT < 0 || dQT > 10);

        do {
            cout << "Diem thi (0 - 10): "; cin >> dThi;
            if (dThi < 0 || dThi > 10) cout << "Diem khong hop le! Nhap lai.\n";
        } while (dThi < 0 || dThi > 10);
        cin.ignore();

        dsDiem[nDiem].setMaHV(maHV);
        dsDiem[nDiem].setMaLop(maLop);
        dsDiem[nDiem].setDiemQT(dQT);
        dsDiem[nDiem].setDiemThi(dThi);
        nDiem++;
        cout << "Nhap diem thanh cong!\n";
    }

    void xemDiem() const {
        cout << "\nMA HV     HO TEN                MA LOP    TEN LOP           DIEM QT   DIEM THI  TONG KET  XEP LOAI\n";
        for (int i = 0; i < nDiem; i++) {
            int idxHV = viTriHV(dsDiem[i].getMaHV());
            int idxLop = viTriLop(dsDiem[i].getMaLop());
            string tenHV = (idxHV != -1) ? dsHV[idxHV].getHoTen() : "Khong ro";
            string tenLop = (idxLop != -1) ? dsLop[idxLop].getTenLop() : "Khong ro";
            dsDiem[i].xuat(tenHV, tenLop);
        }
        if (nDiem == 0) cout << "Bang diem rong!\n";
    }

    void suaDiem() {
        string maHV, maLop;
        double dQT, dThi;
        cout << "Nhap ma hoc vien can sua diem: "; getline(cin, maHV);
        cout << "Nhap ma lop: "; getline(cin, maLop);

        int i = viTriDiem(maHV, maLop);
        if (i == -1) { cout << "Khong tim thay du lieu diem cua hoc vien trong lop nay!\n"; return; }

        do {
            cout << "Diem qua trinh moi (0 - 10): "; cin >> dQT;
            if (dQT < 0 || dQT > 10) cout << "Diem khong hop le! Nhap lai.\n";
        } while (dQT < 0 || dQT > 10);

        do {
            cout << "Diem thi moi (0 - 10): "; cin >> dThi;
            if (dThi < 0 || dThi > 10) cout << "Diem khong hop le! Nhap lai.\n";
        } while (dThi < 0 || dThi > 10);
        cin.ignore();

        dsDiem[i].setDiemQT(dQT);
        dsDiem[i].setDiemThi(dThi);
        cout << "Cap nhat diem thanh cong!\n";
    }

    void xoaDiem() {
        string maHV, maLop;
        cout << "Nhap ma hoc vien can xoa diem: "; getline(cin, maHV);
        cout << "Nhap ma lop: "; getline(cin, maLop);

        int i = viTriDiem(maHV, maLop);
        if (i == -1) { cout << "Khong tim thay du lieu diem nay!\n"; return; }

        for (int j = i; j < nDiem - 1; j++) dsDiem[j] = dsDiem[j + 1];
        nDiem--;
        cout << "Da xoa ban ghi diem!\n";
    }

    // ----------------------- DOC VA GHI FILE -----------------------
    void ghiFile() const {
        ofstream f1("hocvien.txt"); f1 << nHV << endl;
        for (int i = 0; i < nHV; i++) dsHV[i].ghiFile(f1);

        ofstream f2("khoahoc.txt"); f2 << nKH << endl;
        for (int i = 0; i < nKH; i++) dsKH[i].ghiFile(f2);

        ofstream f3("giaovien.txt"); f3 << nGV << endl;
        for (int i = 0; i < nGV; i++) dsGV[i].ghiFile(f3);

        ofstream f4("lophoc.txt"); f4 << nLop << endl;
        for (int i = 0; i < nLop; i++) dsLop[i].ghiFile(f4);

        ofstream f5("diem.txt"); f5 << nDiem << endl;
        for (int i = 0; i < nDiem; i++) dsDiem[i].ghiFile(f5);

        cout << "Da luu du lieu vao cac file txt!\n";
    }

    void docFile() {
        ifstream f1("hocvien.txt");
        if (f1 >> nHV) { f1.ignore(); if (nHV > maxHV) nHV = maxHV;
            for (int i = 0; i < nHV; i++) dsHV[i].docFile(f1); }

        ifstream f2("khoahoc.txt");
        if (f2 >> nKH) { f2.ignore(); if (nKH > maxKH) nKH = maxKH;
            for (int i = 0; i < nKH; i++) dsKH[i].docFile(f2); }

        ifstream f3("giaovien.txt");
        if (f3 >> nGV) { f3.ignore(); if (nGV > maxGV) nGV = maxGV;
            for (int i = 0; i < nGV; i++) dsGV[i].docFile(f3); }

        ifstream f4("lophoc.txt");
        if (f4 >> nLop) { f4.ignore(); if (nLop > maxLop) nLop = maxLop;
            for (int i = 0; i < nLop; i++) dsLop[i].docFile(f4); }

        ifstream f5("diem.txt");
        if (f5 >> nDiem) { f5.ignore(); if (nDiem > maxDiem) nDiem = maxDiem;
            for (int i = 0; i < nDiem; i++) dsDiem[i].docFile(f5); }
    }
};

// ======================= MENU =======================
void menuQuanLy(string ten) {
    cout << "\n--- QUAN LY " << ten << " ---\n";
    cout << "1. Xem danh sach\n2. Them\n3. Sua\n4. Xoa\n0. Quay lai\nChon: ";
}

int main() {
    QuanLyTrungTam ql;
    int chon, phu;
    do {
        cout << "\n===== QUAN LY TRUNG TAM TIN HOC =====\n";
        cout << "1. Quan ly hoc vien\n2. Quan ly khoa hoc\n";
        cout << "3. Quan ly giao vien\n4. Quan ly lop hoc\n";
        cout << "5. Quan ly diem\n6. Luu du lieu\n0. Thoat\nChon: ";
        cin >> chon; cin.ignore();
        switch (chon) {
        case 1:
            menuQuanLy("HOC VIEN"); cin >> phu; cin.ignore();
            if (phu == 1) ql.xemHV(); else if (phu == 2) ql.themHV();
            else if (phu == 3) ql.suaHV(); else if (phu == 4) ql.xoaHV();
            break;
        case 2:
            menuQuanLy("KHOA HOC"); cin >> phu; cin.ignore();
            if (phu == 1) ql.xemKH(); else if (phu == 2) ql.themKH();
            else if (phu == 3) ql.suaKH(); else if (phu == 4) ql.xoaKH();
            break;
        case 3:
            menuQuanLy("GIAO VIEN"); cin >> phu; cin.ignore();
            if (phu == 1) ql.xemGV(); else if (phu == 2) ql.themGV();
            else if (phu == 3) ql.suaGV(); else if (phu == 4) ql.xoaGV();
            break;
        case 4:
            menuQuanLy("LOP HOC"); cin >> phu; cin.ignore();
            if (phu == 1) ql.xemLop(); else if (phu == 2) ql.themLop();
            else if (phu == 3) ql.suaLop(); else if (phu == 4) ql.xoaLop();
            break;
        case 5:
            menuQuanLy("DIEM"); cin >> phu; cin.ignore();
            if (phu == 1) ql.xemDiem(); else if (phu == 2) ql.themDiem();
            else if (phu == 3) ql.suaDiem(); else if (phu == 4) ql.xoaDiem();
            break;
        case 6: ql.ghiFile(); break;
        case 0: ql.ghiFile(); cout << "Da luu va thoat chuong trinh.\n"; break;
        default: cout << "Lua chon khong hop le!\n";
        }
    } while (chon != 0);
    return 0;
}