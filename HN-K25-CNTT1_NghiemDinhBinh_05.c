#include <stdio.h>
int main() {
    int arr[100];
    int i, size, choice, currentIndex, sumOdd, sumEven, max;
    do{
        printf("+-------------------------------------MENU-------------------------------------+\n");
        printf("|1.Nhap so luong phan tu va gia tri cho tung phan tu.                          |\n");
        printf("|2.In ra gia tri cac phan tu trong mang.                                       |\n");
        printf("|3.Tinh tong cac phan tu chan va tong hop cac phan tu le trong mang.           |\n");
        printf("|4.In ra gia tri lon nhat cua cac phan tu trong mang.                          |\n");
        printf("|5.Them moi mot phan tu cao cuoi mang.                                         |\n");
        printf("|6.Xoa mot phan tu tai mot vi tri cu the.                                      |\n");
        printf("|7.Sap xep mang theo thu tu tang dan.                                          |\n");
        printf("|8.kiem tra su ton tai cua phan tu trong mang.                                 |\n");
        printf("|9.In ra cac phan tu xuat hien dung 2 lan trong mang.                          |\n");
        printf("|10.In so lan xuat hien cua 1 phan tu.                                         |\n");
        printf("|11.Thoat.                                                                     |\n");
        printf("+------------------------------------------------------------------------------+\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                currentIndex=0;
                printf("Nhap so luong phan tu trong mang: ");
                scanf("%d",&size);
                printf("Nhap gia tri cac phan tu trong mang: \n");
                for(i=0;i<size;i++){
                    printf("arr[%d]=",i);
                    scanf("%d",&arr[i]);
                    currentIndex++;
                }
                break;
            case 2:
                printf("Gia tri cac phan tu trong mang la: \n");
                for(i=0;i<currentIndex;i++){
                    printf("arr[%d]=%d\n", i, arr[i]);
                }
             break;
            case 3:
                sumEven=0;
                sumOdd=0;
                for(i=0;i<currentIndex;i++){
                    if(arr[i]%2==0){
                        sumEven+=arr[i];
                    }else{
                        sumOdd+=arr[i];
                    }
                }
                printf("Tong cac phan tu chan: %d\n",sumEven);
                printf("Tong cac phan tu le: %d\n",sumOdd);
                break;
            case 4:
                max=arr[i];
                for(i=0;i<currentIndex;i++){
                    if(max<arr[i]){
                        max=arr[i];
                    }
                }
                printf("Gia tri lon nhat: %d\n",max);
                break;
            case 5:
                if(currentIndex < 100){
                    int value;
                    printf("Nhap gia tri can them: ");
                    scanf("%d", &value);
                    arr[currentIndex] = value;
                    currentIndex++;
                } else {
                    printf("Mang da day, khong the them!\n");
                }
                break;
            case 6:
                {
                    int pos;
                    printf("Nhap vi tri can xoa (0-%d): ", currentIndex-1);
                    scanf("%d", &pos);
                    if(pos >= 0 && pos < currentIndex){
                        for(i = pos; i < currentIndex-1; i++){
                            arr[i] = arr[i+1];
                        }
                        currentIndex--;
                    } else {
                        printf("Vi tri khong hop le!\n");
                    }
                }
                break;
            case 7:
                for(i=0; i<currentIndex-1; i++){
                    for(int j=i+1; j<currentIndex; j++){
                        if(arr[i] > arr[j]){
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan.\n");
                break;
            case 8:
                {
                    int value, found=0;
                    printf("Nhap gia tri can kiem tra: ");
                    scanf("%d", &value);
                    for(i=0; i<currentIndex; i++){
                        if(arr[i] == value){
                            found = 1;
                            break;
                        }
                    }
                    if(found) printf("Phan tu %d ton tai trong mang.\n", value);
                    else printf("Khong tim thay phan tu %d.\n", value);
                }
                break;
            case 9:
                for(i=0; i<currentIndex; i++){
                    int count=0;
                    for(int j=0; j<currentIndex; j++){
                        if(arr[i] == arr[j]) count++;
                    }
                    if(count == 2){
                        printf("Phan tu %d xuat hien dung 2 lan.\n", arr[i]);
                    }
                }
                break;
            case 10:
                {
                    int value, count=0;
                    printf("Nhap phan tu can dem: ");
                    scanf("%d", &value);
                    for(i=0; i<currentIndex; i++){
                        if(arr[i] == value) count++;
                    }
                    printf("Phan tu %d xuat hien %d lan.\n", value, count);
                }
                break;
            case 11:
                printf("Dong chuong trinh!!!!");
                break;
            default:
                break;
        }
    }while(choice!=11);
}