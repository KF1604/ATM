#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    int chooseLang, PulYechish, chooseBackLang, notification, chooseFunction, mainPassword = 1234, changePassword, enterPassword, limit = 3, balance = 5000000;
    long long int phonenumber = 901234567, enterNumber;
    int birinchiIkkitaRaqam;
    int MainMenu, ShowBalance, TakeCash, ConnectSMS, ChangePassword, PaynetForMobile, CreditPay, UtilityBills, ExitFromProgram;
    // goto
    chooseLangLabel:
    cout << "\t\t\t\t\t***********************************************" << endl;
    cout << "\t\t\t\t\t*                                             *" << endl;
    cout << "\t\t\t\t\t*    HAMKORBANK BANKOMATIGA XUSH KELIBSIZ!    *" << endl;
    cout << "\t\t\t\t\t*                                             *" << endl;
    cout << "\t\t\t\t\t***********************************************" << endl;
    cout << "" << endl;
    cout << "" << endl;
    Sleep (1000);
    cout << "\t\t\t   *******************        *******************      *******************" << endl;
    cout << "\t\t\t   *  1.O'ZBEK TILI  *        *    2.RUS TILI   *      *  3.INGLIZ TILI  *" << endl;
    cout << "\t\t\t   *******************        *******************      *******************" << endl;
    cout << "" << endl;
    cout << "" << endl;
    Sleep(1000);
    cout << "\t\t\t\t\t\t\tTILNI TANLANG -> "; cin >> chooseLang;
    Sleep(1000);
    system("cls");

    switch (chooseLang) {
        case 1: enterPasswordLabel:
            if (limit > 0) {
                Sleep(800);
                cout << "\t\t\t\t\t***************************************" << endl;
                cout << "\t\t\t\t\t*                                     *" << endl;
                cout << "\t\t\t\t\t*             KARTA PAROLI            *" << endl;
                cout << "\t\t\t\t\t*                                     *" << endl;
                cout << "\t\t\t\t\t***************************************" << endl;
                cout << "" << endl;
                cout << "" << endl;
                cout << "\t\t\t\t\t\t Parolni kiriting:";
                cin >> enterPassword;
                system("cls");

                if (enterPassword == mainPassword) {
                    Sleep(500);
                    MainMenuLabel:
                    cout << "\t\t\t\t\t***************************************" << endl;
                    cout << "\t\t\t\t\t*                                     *" << endl;
                    cout << "\t\t\t\t\t*              BOSH MENYU             *" << endl;
                    cout << "\t\t\t\t\t*                                     *" << endl;
                    cout << "\t\t\t\t\t***************************************" << endl;
                    cout << "" << endl;
                    cout << "" << endl;
                    Sleep(500);
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  *     1.BALANSNI TEKSHIRISH      *            *   5.MOBIL ALOQA UCHUN TO'LOV   *" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "" << endl;
                    Sleep(500);
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  *        2.SMS-XABAR ULASH       *            *       6.KREDIT TO'LOVLARI      *" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "" << endl;
                    Sleep(500);
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  *     3.PAROLNI O'ZGARTIRISH     *            *       7.KREDIT TO'LOVLARI      *" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "" << endl;
                    Sleep(500);
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  *        4.NAQD PUL OLISH        *            *       8.KREDIT TO'LOVLARI      *" << endl;
                    cout << "\t\t  *                                *            *                                *" << endl;
                    cout << "\t\t  **********************************            **********************************" << endl;
                    cout << "" << endl;
                    cout << "\t\t\t\t\t***************************************" << endl;
                    cout << "\t\t\t\t\t*                                     *" << endl;
                    cout << "\t\t\t\t\t*               9.CHIQISH             *" << endl;
                    cout << "\t\t\t\t\t*                                     *" << endl;
                    cout << "\t\t\t\t\t***************************************" << endl;
                    cout << "" << endl;
                    cout << "\t\t\t\t\t   KERAKLI BO'LIMNI TANLANG -> "; cin >> MainMenu;
                    system("cls");

                    switch (MainMenu) {
                        case 1: //MainMenu Case 1
                            cout << " " << endl;
                            cout << "\t\t\t\t\t\tBALANS: " << balance << endl;
                            Sleep(2000);
                            cout << "" << endl;
                            cout << "\t\t\t   *************************        ************************" << endl;
                            cout << "\t\t\t   *  1.CHEKNI CHOP ETISH  *        *    2.ORTGA QAYTISH   *" << endl;
                            cout << "\t\t\t   *************************        ************************" << endl;
                            cout << "" << endl;
                            cout << "" << endl;
                            Sleep(1000);
                            cout << "\t\t\t\t\tKERAKLI BO'LIMNI TANLANG -> "; cin >> chooseFunction;
                            system ("cls");

                            switch (chooseFunction){
                                case 1: cout << "\t\t\t\t\t***********************************************" << endl;
                                    cout << "\t\t\t\t\t        Bank nomi:  HAMKORBANK                 " << endl;
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t        Karta turi: Uzcard                     " << endl;
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t        Balansi: "; cout << balance  << " so'm"  << endl;
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t        Karta turi: Uzcard                     " << endl;
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t        PIN kod muvaffaqiyatli terildi: XXXX   " << endl;
                                    cout << "\t\t\t\t\t***********************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (4000);
                                    system("cls");

                                notificationLabel1:
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t*   BOSHQA AMALIYOTDAN FOYDALANISHNI ISTAYSIZMI?   *" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (1000);
                                    cout << "\t\t\t\t\t   *******************        *******************" << endl;
                                    cout << "\t\t\t\t\t   *      1. XA      *        *     2. YO'Q     *" << endl;
                                    cout << "\t\t\t\t\t   *******************        *******************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep(1000);
                                    cout << "\t\t\t\t\t\tKERAKLI BO'LIMNI TANLANG -> "; cin >> chooseFunction;
                                    Sleep(1000);
                                    system("cls");

                                    switch(chooseFunction){
                                        case 1: goto MainMenuLabel; break;
                                        case 2:
                                            cout << "" << endl;
                                            cout << "\t\t\t\t\t****************************************************" << endl;
                                            cout << "\t\t\t\t\t*                                                  *" << endl;
                                            cout << "\t\t\t\t\t*  BANKOMATIMIZDAN FOYDALANGANINGIZ UCHUN RAHMAT   *" << endl;
                                            cout << "\t\t\t\t\t*                                                  *" << endl;
                                            cout << "\t\t\t\t\t****************************************************" << endl;
                                            cout << "" << endl;
                                            cout << "" << endl;
                                            Sleep (4000);
                                            system("cls");
                                            goto chooseLangLabel; break;
                                    } break;
                                case 2: goto MainMenuLabel; break; //1 chi bolim balansni tekshrisih
                            }
                        case 2: SMSnotificationLabel:
                            cout << "" << endl;
                            cout << "\t\t\t\t\t\t     ********************" << endl;
                            cout << "\t\t\t\t\t\t     *                  *" << endl;
                            cout << "\t\t\t\t\t\t     *  SMS XABARNOMA   *" << endl;
                            cout << "\t\t\t\t\t\t     *                  *" << endl;
                            cout << "\t\t\t\t\t\t     ********************" << endl;
                            cout << " " << endl;
                            cout << " " << endl;
                            cout << "\t\t\t   *******************        *******************      *******************" << endl;
                            cout << "\t\t\t   *    1. YOQISH    *        *  2. O'CHIRISH   *      * 3.ORTGA QAYTISH *" << endl;
                            cout << "\t\t\t   *******************        *******************      *******************" << endl;
                            cout << "" << endl;
                            cout << "" << endl;
                            cout << "\t\t\t\t\t        KERAKLI BO'LIMNI TANLANG -> "; cin >> chooseFunction;
                            system("cls");

                            switch(chooseFunction){
                                case 1:
                                TelefonRaqamKiritishLabel:
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\tTelefon raqamingizni kiriting: +998"; cin >> enterNumber;
                                    system("cls");
                                    if(enterNumber >= 10000000 && enterNumber <= 999999999){

                                        int birinchiIkkitaRaqam = enterNumber / 10000000;
                                        if(birinchiIkkitaRaqam != 77 && birinchiIkkitaRaqam != 95 &&
                                           birinchiIkkitaRaqam != 99 && birinchiIkkitaRaqam != 50 &&
                                           birinchiIkkitaRaqam != 93 && birinchiIkkitaRaqam != 94 &&
                                           birinchiIkkitaRaqam != 90 && birinchiIkkitaRaqam != 91 &&
                                           birinchiIkkitaRaqam != 88 && birinchiIkkitaRaqam != 97 &&
                                           birinchiIkkitaRaqam != 33){
                                            cout << " " << endl;
                                            cout << "\t\t\t\t\tTelefon raqam xato, tekshirib qaytadan tering!" << endl;
                                            cout << " " << endl;
                                            cout << "\t\t\t\t\tO'zbekiston telefon aloqa prefikslari quyidagicha:" << endl;
                                            cout << " " << endl;
                                            cout << "\t\t\t\t     (77),(95),(99),(50),(93),(94),(90),(91),(88),(97),(33)" << endl;
                                            Sleep(5000);
                                            system("cls");
                                            goto TelefonRaqamKiritishLabel;
                                        }

                                        if(enterNumber == phonenumber){
                                            cout << "" << endl;
                                            cout << "" << endl;
                                            cout << "\t\t\t\t\tKiritilgan raqam allaqachon kartaga ulangan!" << endl;
                                            cout << "" << endl;
                                            Sleep(4000);
                                            system("cls");
                                            goto SMSnotificationLabel;
                                        }

                                        if(enterNumber != phonenumber){
                                            cout << "" << endl;
                                            cout << "" << endl;
                                            cout << "\t\t\t\t\t\tKarta +998" << phonenumber << " raqamiga ulangan!" << endl;
                                            cout << "" << endl;
                                            cout << "\t\t\t\t\tYangi raqamni ulash uchun joriy raqamni o'chiring" << endl;
                                            Sleep(4000);
                                            system("cls");
                                            goto SMSnotificationLabel;
                                        }

                                    }
                                    else{
                                        cout << " " << endl;
                                        cout << "\t\t\t\t\tXato! Telefon raqami 9 xonali bo'lishi kerak!" << endl;
                                        Sleep(3000);
                                        system("cls");
                                        goto TelefonRaqamKiritishLabel;
                                    } break;

                                case 2: TelefonRaqamOchirishLabel:
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\tKartaga ulangan raqamingizni kiriting: +998"; cin >> enterNumber;
                                    system("cls");
                                    if(enterNumber >= 10000000 && enterNumber <= 999999999){

                                        int birinchiIkkitaRaqam = enterNumber / 10000000;
                                        if(birinchiIkkitaRaqam != 77 && birinchiIkkitaRaqam != 95 &&
                                           birinchiIkkitaRaqam != 99 && birinchiIkkitaRaqam != 50 &&
                                           birinchiIkkitaRaqam != 93 && birinchiIkkitaRaqam != 94 &&
                                           birinchiIkkitaRaqam != 90 && birinchiIkkitaRaqam != 91 &&
                                           birinchiIkkitaRaqam != 88 && birinchiIkkitaRaqam != 97 &&
                                           birinchiIkkitaRaqam != 33){
                                            cout << " " << endl;
                                            cout << "\t\t\t\t\tTelefon raqam xato, tekshirib qaytadan tering!" << endl;
                                            cout << " " << endl;
                                            cout << "\t\t\t\t\tO'zbekiston telefon aloqa prefikslari quyidagicha:" << endl;
                                            cout << " " << endl;
                                            cout << "\t\t\t\t     (77),(95),(99),(50),(93),(94),(90),(91),(88),(97),(33)" << endl;
                                            Sleep(5000);
                                            system("cls");
                                            goto TelefonRaqamKiritishLabel;
                                        }

                                        if(enterNumber == phonenumber){
                                            cout << "" << endl;
                                            cout << "" << endl;
                                            cout << "\t\t\t\t\tYangi raqamni kiriting: +998"; cin >> enterNumber;
                                            system("cls");
                                            cout << "" << endl;
                                            cout << "\t\t\t\t\tUshbu +998" << enterNumber << " raqami muvaffaqiyatli ulandi!" << endl;
                                            phonenumber = enterNumber;
                                            Sleep(3000);
                                            system("cls");
                                            goto SMSnotificationLabel;
                                        }

                                        if(enterNumber != phonenumber){
                                            cout << " " << endl;
                                            cout << "\t\t\t\t\t***************************************" << endl;
                                            cout << "\t\t\t\t\t*                                     *" << endl;
                                            cout << "\t\t\t\t\t*           JORIY RAQAM XATO          *" << endl;
                                            cout << "\t\t\t\t\t*                                     *" << endl;
                                            cout << "\t\t\t\t\t***************************************" << endl;
                                            cout << "" << endl;
                                            cout << "" << endl;
                                            Sleep(2000);
                                            system("cls");
                                            goto TelefonRaqamOchirishLabel;
                                        }

                                    }
                                    else{
                                        cout << " " << endl;
                                        cout << "\t\t\t\t\tXato! Telefon raqami 9 xonali bo'lishi kerak!" << endl;
                                        Sleep(3000);
                                        system("cls");
                                        goto TelefonRaqamOchirishLabel;
                                    } break;

                                case 3: goto MainMenuLabel; break;

                                default: goto SMSnotificationLabel;
                            }


                        case 3:
                            ChangePasswordLabel:
                                cout << " " << endl;
                            cout << "\t\t\t\t\t***************************************" << endl;
                            cout << "\t\t\t\t\t*                                     *" << endl;
                            cout << "\t\t\t\t\t*             JORIY PAROL             *" << endl;
                            cout << "\t\t\t\t\t*                                     *" << endl;
                            cout << "\t\t\t\t\t***************************************" << endl;
                            cout << "" << endl;
                            cout << "" << endl;
                            cout << "\t\t\t\t\t\t Parolni kiriting:";
                            cin >> enterPassword;
                            system("cls");


                            break; //Parolni o'zgartirish
                        case 4:
                        PulYechishLabel:
                            cout << "" << endl;
                            cout << "" << endl;
                            Sleep(500);
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  *          1. 50 000             *            *          6. 400 000            *" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "" << endl;
                            Sleep(500);
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  *          2. 100 000            *            *          7. 500 000            *" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "" << endl;
                            Sleep(500);
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  *          3. 150 000            *            *          8. 1 000 000          *" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "" << endl;
                            Sleep(500);
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  *          4. 200 000            *            *         9. BOSHQA SUMMA        *" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "" << endl;
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  *          5. 300 000            *            *           10. CHIQISH          *" << endl;
                            cout << "\t\t  *                                *            *                                *" << endl;
                            cout << "\t\t  **********************************            **********************************" << endl;
                            cout << "" << endl;
                            cout << "\t\t\t\t\t   KERAKLI BO'LIMNI TANLANG -> "; cin >> PulYechish;
                            system("cls");

                            if (PulYechish == 1){
                                if(balance > 50000){
                                    balance = (balance - 50000) - (balance * 0.0001);
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t*          HISOBDAN 50 000 SO'M YECHILDI           *" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (2500);
                                    system("cls");


                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t*                CHEK CHOP ETILSINMI?              *" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (1000);
                                    cout << "\t\t\t\t\t   *******************        *******************" << endl;
                                    cout << "\t\t\t\t\t   *      1. XA      *        *     2. YO'Q     *" << endl;
                                    cout << "\t\t\t\t\t   *******************        *******************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep(1000);
                                    cout << "\t\t\t\t\t\tKERAKLI BO'LIMNI TANLANG -> "; cin >> chooseFunction;
                                    Sleep(1000);
                                    system("cls");

                                    if (chooseFunction == 1){
                                        cout << "\t\t\t\t\t***********************************************" << endl;
                                        cout << "\t\t\t\t\t        Bank nomi:  HAMKORBANK                 " << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Karta turi: Uzcard                     " << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Balans: "; cout << balance  << " so'm  "  << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Komissiya: " << (balance * 0.0001) << " so'm" << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Karta turi: Uzcard                     " << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        PIN kod muvaffaqiyatli terildi: XXXX   " << endl;
                                        cout << "\t\t\t\t\t***********************************************" << endl;
                                        cout << "" << endl;
                                        cout << "" << endl;
                                        Sleep (4000);
                                        system("cls");
                                    }
                                    if(chooseFunction == 2){
                                        goto PulYechishLabel;
                                    }
                                }

                                if(balance < 50000){
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t*       HISOBDA YETARLI MABLAG' MAVJUD EMAS        *" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (4000);
                                    system("cls");
                                    goto PulYechishLabel;
                                }

                            }

                            if(PulYechish == 2){
                                if(balance > 100000){
                                    balance = balance - (balance * 0.01);
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t*         HISOBDAN 100 000 SO'M YECHILDI           *" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (2500);
                                    system("cls");


                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t*                CHEK CHOP ETILSINMI?              *" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (1000);
                                    cout << "\t\t\t\t\t   *******************        *******************" << endl;
                                    cout << "\t\t\t\t\t   *      1. XA      *        *     2. YO'Q     *" << endl;
                                    cout << "\t\t\t\t\t   *******************        *******************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep(1000);
                                    cout << "\t\t\t\t\t\tKERAKLI BO'LIMNI TANLANG -> "; cin >> chooseFunction;
                                    Sleep(1000);
                                    system("cls");

                                    if (chooseFunction == 1){
                                        cout << "\t\t\t\t\t***********************************************" << endl;
                                        cout << "\t\t\t\t\t        Bank nomi:  HAMKORBANK                 " << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Karta turi: Uzcard                     " << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Balans: "; cout << balance  << " so'm  "  << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Komissiya: " << (balance * 0.01 + 500) << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        Karta turi: Uzcard                     " << endl;
                                        cout << "" << endl;
                                        cout << "\t\t\t\t\t        PIN kod muvaffaqiyatli terildi: XXXX   " << endl;
                                        cout << "\t\t\t\t\t***********************************************" << endl;
                                        cout << "" << endl;
                                        cout << "" << endl;
                                        Sleep (4000);
                                        system("cls");
                                    }
                                    if(chooseFunction == 2){
                                        goto PulYechishLabel;
                                    }
                                }

                                if(balance < 50000){
                                    cout << "" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t*       HISOBDA YETARLI MABLAG' MAVJUD EMAS        *" << endl;
                                    cout << "\t\t\t\t\t*                                                  *" << endl;
                                    cout << "\t\t\t\t\t****************************************************" << endl;
                                    cout << "" << endl;
                                    cout << "" << endl;
                                    Sleep (4000);
                                    system("cls");
                                    goto PulYechishLabel;
                                }
                            }
                            break; //Naqd pul olish
                        case 5: break; // Mobil aloqa uchun to'lov


                        default: goto MainMenuLabel;

                    }

                } else {
                    Sleep(800);
                    cout << "\t\t\t\t\t***************************************" << endl;
                    cout << "\t\t\t\t\t*                                     *" << endl;
                    cout << "\t\t\t\t\t*             PAROL XATO              *" << endl;
                    cout << "\t\t\t\t\t*                                     *" << endl;
                    cout << "\t\t\t\t\t***************************************" << endl;
                    cout << "" << endl;
                    cout << "" << endl;
                    limit--;
                    if (limit != 0) cout << "\t\t\t\t\t\tSIZDA " << limit << " TA URINISH QOLDI" << endl;
                    Sleep(3000);
                    system("cls");
                    goto enterPasswordLabel;
                }
            } else {
                cout << " " << endl;
                cout << " " << endl;
                cout << " " << endl;
                cout << " " << endl;
                cout << "\t\t\t\t\tKartangiz bloklandi, qo'llab-quvvatlash markazi bilan bog'lanish uchun" << endl;
                cout << "\t\t\t\t\t\t 1 0 0 9 qisqa raqamiga qo'ng'iroq qiling" << endl;

            }


            break;

        case 2:
            cout << "Siz rus tilini tanladingiz, lekin bizda faqat o'zbek tili bor" << endl;
            Sleep(2000);
            system("cls");
            cout << "1. Tilni tanlashga qaytish" << endl;
            cout << "0. Chiqish" << endl;
            cout << "Kerakli bo'limni tanlang:";
            cin >> chooseBackLang;
            Sleep(1000);
            system("cls");

            if (chooseBackLang == 1) {
                goto chooseLangLabel;
            } else {
                cout << "Yo'qoling" << endl;
                Sleep(1000);
                system("cls");
                return 2009; //;
            }


            break;

        case 3:
            cout << "Siz ingliz tilini tanladingiz, lekin bizda faqat o'zbek tili bor" << endl;
            Sleep(2000);
            system("cls");
            cout << "1. Tilni tanlashga qaytish" << endl;
            cout << "0. Chiqish" << endl;
            cout << "Kerakli bo'limni tanlang:";
            cin >> chooseBackLang;
            Sleep(1000);
            system("cls");

            if (chooseBackLang == 1) {
                goto chooseLangLabel;
            } else {
                cout << "Yo'qoling" << endl;
                Sleep(1000);
                system("cls");
                return 2009; //;
            }


            break;
    }


    return 0;
}
