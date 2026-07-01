int calculateHotelBill(int N, int R, int E) {
    int totalBill = 0;

    totalBill += N * R;
    totalBill += E;

    return totalBill;
    
}