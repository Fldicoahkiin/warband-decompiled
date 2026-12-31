// FUN_0061a1e0  Windows 0x61a1e0

void __fastcall FUN_0061a1e0(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *in_EAX;
  char cVar3;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  bool in_ZF;
  bool bVar4;
  
  cVar3 = (char)param_1;
  cVar2 = (char)in_EAX;
  bVar4 = true;
  if (in_ZF) {
LAB_0061a200:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x02';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)in_EAX] = param_2[(int)in_EAX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a210;
    }
LAB_0061a220:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x04';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)in_EAX) =
           *(char *)((int)register0x00000010 + (int)in_EAX) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a230;
    }
LAB_0061a240:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x06';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)in_EAX] = unaff_ESI[(int)in_EAX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a250;
    }
LAB_0061a260:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\b';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_1] = in_EAX[(int)param_1] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a270;
    }
LAB_0061a280:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\n';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)param_1] = param_2[(int)param_1] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a290;
    }
LAB_0061a2a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\f';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_1) =
           *(char *)((int)register0x00000010 + (int)param_1) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a2b0;
    }
LAB_0061a2c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x0e';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_1] = unaff_ESI[(int)param_1] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a2d0;
    }
LAB_0061a2e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x10';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_2] = in_EAX[(int)param_2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a2f0;
    }
LAB_0061a300:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x12';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_2 * 2) = *(char *)((int)param_2 * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a310;
    }
LAB_0061a320:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x14';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_2) =
           *(char *)((int)register0x00000010 + (int)param_2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a330;
    }
LAB_0061a340:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x16';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_2] = unaff_ESI[(int)param_2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a350;
    }
LAB_0061a360:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x18';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EBX] = in_EAX[(int)unaff_EBX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a370;
    }
LAB_0061a380:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x1a';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EBX] = param_2[(int)unaff_EBX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a390;
    }
LAB_0061a3a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x1c';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EBX) =
           *(char *)((int)register0x00000010 + (int)unaff_EBX) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a3b0;
    }
LAB_0061a3c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x1e';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)unaff_EBX] = unaff_ESI[(int)unaff_EBX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a3d0;
    }
LAB_0061a3e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + ' ';
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a3f0;
    }
LAB_0061a400:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\"';
      *in_EAX = *in_EAX + cVar2;
      *param_2 = *param_2 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a410;
    }
LAB_0061a420:
    if (!bVar4) {
      *in_EAX = *in_EAX + '$';
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a430;
    }
LAB_0061a440:
    if (!bVar4) {
      *in_EAX = *in_EAX + '&';
      *in_EAX = *in_EAX + cVar2;
      *unaff_ESI = *unaff_ESI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a450;
    }
LAB_0061a460:
    if (!bVar4) {
      *in_EAX = *in_EAX + '(';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[unaff_EBP] = in_EAX[unaff_EBP] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a470;
    }
LAB_0061a480:
    if (!bVar4) {
      *in_EAX = *in_EAX + '*';
      *in_EAX = *in_EAX + cVar2;
      param_2[unaff_EBP] = param_2[unaff_EBP] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a490;
    }
LAB_0061a4a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + ',';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + unaff_EBP) =
           *(char *)((int)register0x00000010 + unaff_EBP) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a4b0;
    }
LAB_0061a4c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '.';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[unaff_EBP] = unaff_ESI[unaff_EBP] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a4d0;
    }
LAB_0061a4e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '0';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_ESI] = in_EAX[(int)unaff_ESI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a4f0;
    }
LAB_0061a500:
    if (!bVar4) {
      *in_EAX = *in_EAX + '2';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_ESI] = param_2[(int)unaff_ESI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a510;
    }
LAB_0061a520:
    if (!bVar4) {
      *in_EAX = *in_EAX + '4';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_ESI) =
           *(char *)((int)register0x00000010 + (int)unaff_ESI) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a530;
    }
LAB_0061a540:
    if (!bVar4) {
      *in_EAX = *in_EAX + '6';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_ESI * 2) = *(char *)((int)unaff_ESI * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a550;
    }
LAB_0061a560:
    if (!bVar4) {
      *in_EAX = *in_EAX + '8';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EDI] = in_EAX[(int)unaff_EDI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a570;
    }
LAB_0061a580:
    if (!bVar4) {
      *in_EAX = *in_EAX + ':';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EDI] = param_2[(int)unaff_EDI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a590;
    }
LAB_0061a5a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '<';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EDI) =
           *(char *)((int)register0x00000010 + (int)unaff_EDI) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a5b0;
    }
LAB_0061a5c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '>';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)unaff_EDI] = unaff_ESI[(int)unaff_EDI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a5d0;
    }
LAB_0061a5e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '@';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)in_EAX * 3) = *(char *)((int)in_EAX * 3) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a5f0;
    }
LAB_0061a600:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'B';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)in_EAX * 2] = param_2[(int)in_EAX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a610;
    }
LAB_0061a620:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'D';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)in_EAX * 2) =
           *(char *)((int)register0x00000010 + (int)in_EAX * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a630;
    }
LAB_0061a640:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'F';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)in_EAX * 2] = unaff_ESI[(int)in_EAX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a650;
    }
LAB_0061a660:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'H';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_1 * 2] = in_EAX[(int)param_1 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a670;
    }
LAB_0061a680:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'J';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)param_1 * 2] = param_2[(int)param_1 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a690;
    }
LAB_0061a6a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'L';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_1 * 2) =
           *(char *)((int)register0x00000010 + (int)param_1 * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a6b0;
    }
LAB_0061a6c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'N';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_1 * 2] = unaff_ESI[(int)param_1 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a6d0;
    }
LAB_0061a6e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'P';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_2 * 2] = in_EAX[(int)param_2 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a6f0;
    }
LAB_0061a700:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'R';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_2 * 3) = *(char *)((int)param_2 * 3) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a710;
    }
LAB_0061a720:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'T';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_2 * 2) =
           *(char *)((int)register0x00000010 + (int)param_2 * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a730;
    }
LAB_0061a740:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'V';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_2 * 2] = unaff_ESI[(int)param_2 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a750;
    }
LAB_0061a760:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'X';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EBX * 2] = in_EAX[(int)unaff_EBX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a770;
    }
LAB_0061a780:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'Z';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EBX * 2] = param_2[(int)unaff_EBX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a790;
    }
LAB_0061a7a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\\';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EBX * 2) =
           *(char *)((int)register0x00000010 + (int)unaff_EBX * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a7b0;
    }
LAB_0061a7c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '^';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)unaff_EBX * 2] = unaff_ESI[(int)unaff_EBX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a7d0;
    }
LAB_0061a7e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '`';
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a7f0;
    }
LAB_0061a800:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'b';
      *in_EAX = *in_EAX + cVar2;
      *param_2 = *param_2 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a810;
    }
LAB_0061a820:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'd';
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a830;
    }
LAB_0061a840:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'f';
      *in_EAX = *in_EAX + cVar2;
      *unaff_ESI = *unaff_ESI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a850;
    }
LAB_0061a860:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'h';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[unaff_EBP * 2] = in_EAX[unaff_EBP * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a870;
    }
LAB_0061a880:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'j';
      *in_EAX = *in_EAX + cVar2;
      param_2[unaff_EBP * 2] = param_2[unaff_EBP * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a890;
    }
LAB_0061a8a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'l';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + unaff_EBP * 2) =
           *(char *)((int)register0x00000010 + unaff_EBP * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a8b0;
    }
LAB_0061a8c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'n';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[unaff_EBP * 2] = unaff_ESI[unaff_EBP * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a8d0;
    }
LAB_0061a8e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'p';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_ESI * 2] = in_EAX[(int)unaff_ESI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a8f0;
    }
LAB_0061a900:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'r';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_ESI * 2] = param_2[(int)unaff_ESI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a910;
    }
LAB_0061a920:
    if (!bVar4) {
      *in_EAX = *in_EAX + 't';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_ESI * 2) =
           *(char *)((int)register0x00000010 + (int)unaff_ESI * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a930;
    }
LAB_0061a940:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'v';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_ESI * 3) = *(char *)((int)unaff_ESI * 3) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a950;
    }
LAB_0061a960:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'x';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EDI * 2] = in_EAX[(int)unaff_EDI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a970;
    }
LAB_0061a980:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'z';
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EDI * 2] = param_2[(int)unaff_EDI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a990;
    }
LAB_0061a9a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '|';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EDI * 2) =
           *(char *)((int)register0x00000010 + (int)unaff_EDI * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a9b0;
    }
LAB_0061a9c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '~';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)unaff_EDI * 2] = unaff_ESI[(int)unaff_EDI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a9d0;
    }
LAB_0061a9e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x80;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)in_EAX * 5) = *(char *)((int)in_EAX * 5) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a9f0;
    }
LAB_0061aa00:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x7e;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)in_EAX * 4] = param_2[(int)in_EAX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa10;
    }
LAB_0061aa20:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x7c;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)in_EAX * 4) =
           *(char *)((int)register0x00000010 + (int)in_EAX * 4) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa30;
    }
LAB_0061aa40:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x7a;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)in_EAX * 4] = unaff_ESI[(int)in_EAX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa50;
    }
LAB_0061aa60:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x78;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_1 * 4] = in_EAX[(int)param_1 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa70;
    }
LAB_0061aa80:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x76;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)param_1 * 4] = param_2[(int)param_1 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa90;
    }
LAB_0061aaa0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x74;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_1 * 4) =
           *(char *)((int)register0x00000010 + (int)param_1 * 4) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aab0;
    }
LAB_0061aac0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x72;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_1 * 4] = unaff_ESI[(int)param_1 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aad0;
    }
LAB_0061aae0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x70;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_2 * 4] = in_EAX[(int)param_2 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aaf0;
    }
LAB_0061ab00:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x6e;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_2 * 5) = *(char *)((int)param_2 * 5) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab10;
    }
LAB_0061ab20:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x6c;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_2 * 4) =
           *(char *)((int)register0x00000010 + (int)param_2 * 4) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab30;
    }
LAB_0061ab40:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x6a;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_2 * 4] = unaff_ESI[(int)param_2 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab50;
    }
LAB_0061ab60:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x68;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EBX * 4] = in_EAX[(int)unaff_EBX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab70;
    }
LAB_0061ab80:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x66;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EBX * 4] = param_2[(int)unaff_EBX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab90;
    }
LAB_0061aba0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -100;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EBX * 4) =
           *(char *)((int)register0x00000010 + (int)unaff_EBX * 4) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061abb0;
    }
LAB_0061abc0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x62;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)unaff_EBX * 4] = unaff_ESI[(int)unaff_EBX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061abd0;
    }
LAB_0061abe0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x60;
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061abf0;
    }
LAB_0061ac00:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x5e;
      *in_EAX = *in_EAX + cVar2;
      *param_2 = *param_2 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac10;
    }
LAB_0061ac20:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x5c;
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac30;
    }
LAB_0061ac40:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x5a;
      *in_EAX = *in_EAX + cVar2;
      *unaff_ESI = *unaff_ESI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac50;
    }
LAB_0061ac60:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x58;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[unaff_EBP * 4] = in_EAX[unaff_EBP * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac70;
    }
LAB_0061ac80:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x56;
      *in_EAX = *in_EAX + cVar2;
      param_2[unaff_EBP * 4] = param_2[unaff_EBP * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac90;
    }
LAB_0061aca0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x54;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + unaff_EBP * 4) =
           *(char *)((int)register0x00000010 + unaff_EBP * 4) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061acb0;
    }
LAB_0061acc0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x52;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[unaff_EBP * 4] = unaff_ESI[unaff_EBP * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061acd0;
    }
LAB_0061ace0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x50;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_ESI * 4] = in_EAX[(int)unaff_ESI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061acf0;
    }
LAB_0061ad00:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x4e;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_ESI * 4] = param_2[(int)unaff_ESI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad10;
    }
LAB_0061ad20:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x4c;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_ESI * 4) =
           *(char *)((int)register0x00000010 + (int)unaff_ESI * 4) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad30;
    }
LAB_0061ad40:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x4a;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_ESI * 5) = *(char *)((int)unaff_ESI * 5) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad50;
    }
LAB_0061ad60:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x48;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EDI * 4] = in_EAX[(int)unaff_EDI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad70;
    }
LAB_0061ad80:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x46;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EDI * 4] = param_2[(int)unaff_EDI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad90;
    }
LAB_0061ada0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x44;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EDI * 4) =
           *(char *)((int)register0x00000010 + (int)unaff_EDI * 4) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061adb0;
    }
LAB_0061adc0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x42;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)unaff_EDI * 4] = unaff_ESI[(int)unaff_EDI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061add0;
    }
LAB_0061ade0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x40;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)in_EAX * 9) = *(char *)((int)in_EAX * 9) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061adf0;
    }
LAB_0061ae00:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x3e;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)in_EAX * 8] = param_2[(int)in_EAX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae10;
    }
LAB_0061ae20:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x3c;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)in_EAX * 8) =
           *(char *)((int)register0x00000010 + (int)in_EAX * 8) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae30;
    }
LAB_0061ae40:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x3a;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)in_EAX * 8] = unaff_ESI[(int)in_EAX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae50;
    }
LAB_0061ae60:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x38;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_1 * 8] = in_EAX[(int)param_1 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae70;
    }
LAB_0061ae80:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x36;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)param_1 * 8] = param_2[(int)param_1 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae90;
    }
LAB_0061aea0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x34;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_1 * 8) =
           *(char *)((int)register0x00000010 + (int)param_1 * 8) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aeb0;
    }
LAB_0061aec0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x32;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_1 * 8] = unaff_ESI[(int)param_1 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aed0;
    }
LAB_0061aee0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x30;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)param_2 * 8] = in_EAX[(int)param_2 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aef0;
    }
LAB_0061af00:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x2e;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_2 * 9) = *(char *)((int)param_2 * 9) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af10;
    }
LAB_0061af20:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x2c;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)param_2 * 8) =
           *(char *)((int)register0x00000010 + (int)param_2 * 8) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af30;
    }
LAB_0061af40:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x2a;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)param_2 * 8] = unaff_ESI[(int)param_2 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af50;
    }
LAB_0061af60:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x28;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EBX * 8] = in_EAX[(int)unaff_EBX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af70;
    }
LAB_0061af80:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x26;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EBX * 8] = param_2[(int)unaff_EBX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af90;
    }
LAB_0061afa0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x24;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EBX * 8) =
           *(char *)((int)register0x00000010 + (int)unaff_EBX * 8) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061afb0;
    }
LAB_0061afc0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x22;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[(int)unaff_EBX * 8] = unaff_ESI[(int)unaff_EBX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061afd0;
    }
LAB_0061afe0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x20;
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aff0;
    }
LAB_0061b000:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x1e;
      *in_EAX = *in_EAX + cVar2;
      *param_2 = *param_2 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b010;
    }
LAB_0061b020:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x1c;
      *in_EAX = *in_EAX + cVar2;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b030;
    }
LAB_0061b040:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x1a;
      *in_EAX = *in_EAX + cVar2;
      *unaff_ESI = *unaff_ESI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b050;
    }
LAB_0061b060:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x18;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[unaff_EBP * 8] = in_EAX[unaff_EBP * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b070;
    }
LAB_0061b080:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x16;
      *in_EAX = *in_EAX + cVar2;
      param_2[unaff_EBP * 8] = param_2[unaff_EBP * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b090;
    }
LAB_0061b0a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x14;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + unaff_EBP * 8) =
           *(char *)((int)register0x00000010 + unaff_EBP * 8) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b0b0;
    }
LAB_0061b0c0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x12;
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[unaff_EBP * 8] = unaff_ESI[unaff_EBP * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b0d0;
    }
LAB_0061b0e0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x10;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_ESI * 8] = in_EAX[(int)unaff_ESI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b0f0;
    }
LAB_0061b100:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0xe;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_ESI * 8] = param_2[(int)unaff_ESI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b110;
    }
LAB_0061b120:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0xc;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_ESI * 8) =
           *(char *)((int)register0x00000010 + (int)unaff_ESI * 8) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b130;
    }
LAB_0061b140:
    if (!bVar4) {
      *in_EAX = *in_EAX + -10;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_ESI * 9) = *(char *)((int)unaff_ESI * 9) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b150;
    }
LAB_0061b160:
    if (!bVar4) {
      *in_EAX = *in_EAX + -8;
      *in_EAX = *in_EAX + cVar2;
      in_EAX[(int)unaff_EDI * 8] = in_EAX[(int)unaff_EDI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b170;
    }
LAB_0061b180:
    if (!bVar4) {
      *in_EAX = *in_EAX + -6;
      *in_EAX = *in_EAX + cVar2;
      param_2[(int)unaff_EDI * 8] = param_2[(int)unaff_EDI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b190;
    }
LAB_0061b1a0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -4;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)register0x00000010 + (int)unaff_EDI * 8) =
           *(char *)((int)register0x00000010 + (int)unaff_EDI * 8) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b1b0;
    }
LAB_0061b1c0:
    if (bVar4) goto DINPUT8_DLL_DirectInput8Create;
    *in_EAX = *in_EAX + -2;
    *in_EAX = *in_EAX + cVar2;
    unaff_ESI[(int)unaff_EDI * 8] = unaff_ESI[(int)unaff_EDI * 8] + cVar3;
    *in_EAX = *in_EAX + cVar2;
    bVar4 = *in_EAX == '\0';
  }
  else {
    *in_EAX = *in_EAX;
    *in_EAX = *in_EAX + cVar2;
    *(char *)((int)in_EAX * 2) = *(char *)((int)in_EAX * 2) + cVar3;
    *in_EAX = *in_EAX + cVar2;
    bVar4 = *in_EAX == '\0';
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x01';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)in_EAX] = param_1[(int)in_EAX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a200;
    }
LAB_0061a210:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x03';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)in_EAX] = unaff_EBX[(int)in_EAX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a220;
    }
LAB_0061a230:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x05';
      *in_EAX = *in_EAX + cVar2;
      in_EAX[0x8000] = in_EAX[0x8000] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a240;
    }
LAB_0061a250:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\a';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)in_EAX] = unaff_EDI[(int)in_EAX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a260;
    }
LAB_0061a270:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\t';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a280;
    }
LAB_0061a290:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\v';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_1] = unaff_EBX[(int)param_1] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a2a0;
    }
LAB_0061a2b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\r';
      *in_EAX = *in_EAX + cVar2;
      param_1[0x8000] = param_1[0x8000] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a2c0;
    }
LAB_0061a2d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x0f';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_1] = unaff_EDI[(int)param_1] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a2e0;
    }
LAB_0061a2f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x11';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)param_2] = param_1[(int)param_2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a300;
    }
LAB_0061a310:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x13';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_2] = unaff_EBX[(int)param_2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a320;
    }
LAB_0061a330:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x15';
      *in_EAX = *in_EAX + cVar2;
      param_2[0x8000] = param_2[0x8000] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a340;
    }
LAB_0061a350:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x17';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_2] = unaff_EDI[(int)param_2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a360;
    }
LAB_0061a370:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x19';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EBX] = param_1[(int)unaff_EBX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a380;
    }
LAB_0061a390:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x1b';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_EBX * 2) = *(char *)((int)unaff_EBX * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a3a0;
    }
LAB_0061a3b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x1d';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[0x8000] = unaff_EBX[0x8000] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a3c0;
    }
LAB_0061a3d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x1f';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_EBX] = unaff_EDI[(int)unaff_EBX] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a3e0;
    }
LAB_0061a3f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '!';
      *in_EAX = *in_EAX + cVar2;
      *param_1 = *param_1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a400;
    }
LAB_0061a410:
    if (!bVar4) {
      *in_EAX = *in_EAX + '#';
      *in_EAX = *in_EAX + cVar2;
      *unaff_EBX = *unaff_EBX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a420;
    }
LAB_0061a430:
    if (!bVar4) {
      *in_EAX = *in_EAX + '%';
      *in_EAX = *in_EAX + cVar2;
      DAT_00008000 = DAT_00008000 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a440;
    }
LAB_0061a450:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\'';
      *in_EAX = *in_EAX + cVar2;
      *unaff_EDI = *unaff_EDI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a460;
    }
LAB_0061a470:
    if (!bVar4) {
      *in_EAX = *in_EAX + ')';
      *in_EAX = *in_EAX + cVar2;
      param_1[unaff_EBP] = param_1[unaff_EBP] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a480;
    }
LAB_0061a490:
    if (!bVar4) {
      *in_EAX = *in_EAX + '+';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[unaff_EBP] = unaff_EBX[unaff_EBP] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a4a0;
    }
LAB_0061a4b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '-';
      *in_EAX = *in_EAX + cVar2;
      *(char *)(unaff_EBP + 0x8000) = *(char *)(unaff_EBP + 0x8000) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a4c0;
    }
LAB_0061a4d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '/';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[unaff_EBP] = unaff_EDI[unaff_EBP] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a4e0;
    }
LAB_0061a4f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '1';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_ESI] = param_1[(int)unaff_ESI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a500;
    }
LAB_0061a510:
    if (!bVar4) {
      *in_EAX = *in_EAX + '3';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_ESI] = unaff_EBX[(int)unaff_ESI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a520;
    }
LAB_0061a530:
    if (!bVar4) {
      *in_EAX = *in_EAX + '5';
      *in_EAX = *in_EAX + cVar2;
      unaff_ESI[0x8000] = unaff_ESI[0x8000] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a540;
    }
LAB_0061a550:
    if (!bVar4) {
      *in_EAX = *in_EAX + '7';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_ESI] = unaff_EDI[(int)unaff_ESI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a560;
    }
LAB_0061a570:
    if (!bVar4) {
      *in_EAX = *in_EAX + '9';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EDI] = param_1[(int)unaff_EDI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a580;
    }
LAB_0061a590:
    if (!bVar4) {
      *in_EAX = *in_EAX + ';';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_EDI] = unaff_EBX[(int)unaff_EDI] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a5a0;
    }
LAB_0061a5b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '=';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[0x8000] = unaff_EDI[0x8000] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a5c0;
    }
LAB_0061a5d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '?';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_EDI * 2) = *(char *)((int)unaff_EDI * 2) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a5e0;
    }
LAB_0061a5f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'A';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)in_EAX * 2] = param_1[(int)in_EAX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a600;
    }
LAB_0061a610:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'C';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)in_EAX * 2] = unaff_EBX[(int)in_EAX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a620;
    }
LAB_0061a630:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'E';
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)in_EAX * 2 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a640;
    }
LAB_0061a650:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'G';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)in_EAX * 2] = unaff_EDI[(int)in_EAX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a660;
    }
LAB_0061a670:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'I';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_1 * 3) = *(char *)((int)param_1 * 3) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a680;
    }
LAB_0061a690:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'K';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_1 * 2] = unaff_EBX[(int)param_1 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a6a0;
    }
LAB_0061a6b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'M';
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)param_1 * 2 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a6c0;
    }
LAB_0061a6d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'O';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_1 * 2] = unaff_EDI[(int)param_1 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a6e0;
    }
LAB_0061a6f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'Q';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)param_2 * 2] = param_1[(int)param_2 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a700;
    }
LAB_0061a710:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'S';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_2 * 2] = unaff_EBX[(int)param_2 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a720;
    }
LAB_0061a730:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'U';
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)param_2 * 2 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a740;
    }
LAB_0061a750:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'W';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_2 * 2] = unaff_EDI[(int)param_2 * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a760;
    }
LAB_0061a770:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'Y';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EBX * 2] = param_1[(int)unaff_EBX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a780;
    }
LAB_0061a790:
    if (!bVar4) {
      *in_EAX = *in_EAX + '[';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_EBX * 3) = *(char *)((int)unaff_EBX * 3) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a7a0;
    }
LAB_0061a7b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + ']';
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_EBX * 2 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a7c0;
    }
LAB_0061a7d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '_';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_EBX * 2] = unaff_EDI[(int)unaff_EBX * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a7e0;
    }
LAB_0061a7f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'a';
      *in_EAX = *in_EAX + cVar2;
      *param_1 = *param_1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a800;
    }
LAB_0061a810:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'c';
      *in_EAX = *in_EAX + cVar2;
      *unaff_EBX = *unaff_EBX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a820;
    }
LAB_0061a830:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'e';
      *in_EAX = *in_EAX + cVar2;
      DAT_00008000 = DAT_00008000 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a840;
    }
LAB_0061a850:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'g';
      *in_EAX = *in_EAX + cVar2;
      *unaff_EDI = *unaff_EDI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a860;
    }
LAB_0061a870:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'i';
      *in_EAX = *in_EAX + cVar2;
      param_1[unaff_EBP * 2] = param_1[unaff_EBP * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a880;
    }
LAB_0061a890:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'k';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[unaff_EBP * 2] = unaff_EBX[unaff_EBP * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a8a0;
    }
LAB_0061a8b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'm';
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)(unaff_EBP * 2 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a8c0;
    }
LAB_0061a8d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'o';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[unaff_EBP * 2] = unaff_EDI[unaff_EBP * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a8e0;
    }
LAB_0061a8f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'q';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_ESI * 2] = param_1[(int)unaff_ESI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a900;
    }
LAB_0061a910:
    if (!bVar4) {
      *in_EAX = *in_EAX + 's';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_ESI * 2] = unaff_EBX[(int)unaff_ESI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a920;
    }
LAB_0061a930:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'u';
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_ESI * 2 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a940;
    }
LAB_0061a950:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'w';
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_ESI * 2] = unaff_EDI[(int)unaff_ESI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a960;
    }
LAB_0061a970:
    if (!bVar4) {
      *in_EAX = *in_EAX + 'y';
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EDI * 2] = param_1[(int)unaff_EDI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a980;
    }
LAB_0061a990:
    if (!bVar4) {
      *in_EAX = *in_EAX + '{';
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_EDI * 2] = unaff_EBX[(int)unaff_EDI * 2] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a9a0;
    }
LAB_0061a9b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '}';
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_EDI * 2 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a9c0;
    }
LAB_0061a9d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + '\x7f';
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_EDI * 3) = *(char *)((int)unaff_EDI * 3) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061a9e0;
    }
LAB_0061a9f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x7f;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)in_EAX * 4] = param_1[(int)in_EAX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa00;
    }
LAB_0061aa10:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x7d;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)in_EAX * 4] = unaff_EBX[(int)in_EAX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa20;
    }
LAB_0061aa30:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x7b;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)in_EAX * 4 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa40;
    }
LAB_0061aa50:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x79;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)in_EAX * 4] = unaff_EDI[(int)in_EAX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa60;
    }
LAB_0061aa70:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x77;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_1 * 5) = *(char *)((int)param_1 * 5) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aa80;
    }
LAB_0061aa90:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x75;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_1 * 4] = unaff_EBX[(int)param_1 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aaa0;
    }
LAB_0061aab0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x73;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)param_1 * 4 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aac0;
    }
LAB_0061aad0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x71;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_1 * 4] = unaff_EDI[(int)param_1 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aae0;
    }
LAB_0061aaf0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x6f;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)param_2 * 4] = param_1[(int)param_2 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab00;
    }
LAB_0061ab10:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x6d;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_2 * 4] = unaff_EBX[(int)param_2 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab20;
    }
LAB_0061ab30:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x6b;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)param_2 * 4 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab40;
    }
LAB_0061ab50:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x69;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_2 * 4] = unaff_EDI[(int)param_2 * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab60;
    }
LAB_0061ab70:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x67;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EBX * 4] = param_1[(int)unaff_EBX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ab80;
    }
LAB_0061ab90:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x65;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_EBX * 5) = *(char *)((int)unaff_EBX * 5) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aba0;
    }
LAB_0061abb0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -99;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_EBX * 4 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061abc0;
    }
LAB_0061abd0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x61;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_EBX * 4] = unaff_EDI[(int)unaff_EBX * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061abe0;
    }
LAB_0061abf0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x5f;
      *in_EAX = *in_EAX + cVar2;
      *param_1 = *param_1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac00;
    }
LAB_0061ac10:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x5d;
      *in_EAX = *in_EAX + cVar2;
      *unaff_EBX = *unaff_EBX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac20;
    }
LAB_0061ac30:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x5b;
      *in_EAX = *in_EAX + cVar2;
      DAT_00008000 = DAT_00008000 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac40;
    }
LAB_0061ac50:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x59;
      *in_EAX = *in_EAX + cVar2;
      *unaff_EDI = *unaff_EDI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac60;
    }
LAB_0061ac70:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x57;
      *in_EAX = *in_EAX + cVar2;
      param_1[unaff_EBP * 4] = param_1[unaff_EBP * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ac80;
    }
LAB_0061ac90:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x55;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[unaff_EBP * 4] = unaff_EBX[unaff_EBP * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aca0;
    }
LAB_0061acb0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x53;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)(unaff_EBP * 4 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061acc0;
    }
LAB_0061acd0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x51;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[unaff_EBP * 4] = unaff_EDI[unaff_EBP * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ace0;
    }
LAB_0061acf0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x4f;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_ESI * 4] = param_1[(int)unaff_ESI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad00;
    }
LAB_0061ad10:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x4d;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_ESI * 4] = unaff_EBX[(int)unaff_ESI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad20;
    }
LAB_0061ad30:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x4b;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_ESI * 4 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad40;
    }
LAB_0061ad50:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x49;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_ESI * 4] = unaff_EDI[(int)unaff_ESI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad60;
    }
LAB_0061ad70:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x47;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EDI * 4] = param_1[(int)unaff_EDI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ad80;
    }
LAB_0061ad90:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x45;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_EDI * 4] = unaff_EBX[(int)unaff_EDI * 4] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ada0;
    }
LAB_0061adb0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x43;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_EDI * 4 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061adc0;
    }
LAB_0061add0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x41;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_EDI * 5) = *(char *)((int)unaff_EDI * 5) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ade0;
    }
LAB_0061adf0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x3f;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)in_EAX * 8] = param_1[(int)in_EAX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae00;
    }
LAB_0061ae10:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x3d;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)in_EAX * 8] = unaff_EBX[(int)in_EAX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae20;
    }
LAB_0061ae30:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x3b;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)in_EAX * 8 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae40;
    }
LAB_0061ae50:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x39;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)in_EAX * 8] = unaff_EDI[(int)in_EAX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae60;
    }
LAB_0061ae70:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x37;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)param_1 * 9) = *(char *)((int)param_1 * 9) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061ae80;
    }
LAB_0061ae90:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x35;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_1 * 8] = unaff_EBX[(int)param_1 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aea0;
    }
LAB_0061aeb0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x33;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)param_1 * 8 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aec0;
    }
LAB_0061aed0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x31;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_1 * 8] = unaff_EDI[(int)param_1 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061aee0;
    }
LAB_0061aef0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x2f;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)param_2 * 8] = param_1[(int)param_2 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af00;
    }
LAB_0061af10:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x2d;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)param_2 * 8] = unaff_EBX[(int)param_2 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af20;
    }
LAB_0061af30:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x2b;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)param_2 * 8 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af40;
    }
LAB_0061af50:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x29;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)param_2 * 8] = unaff_EDI[(int)param_2 * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af60;
    }
LAB_0061af70:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x27;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EBX * 8] = param_1[(int)unaff_EBX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061af80;
    }
LAB_0061af90:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x25;
      *in_EAX = *in_EAX + cVar2;
      *(char *)((int)unaff_EBX * 9) = *(char *)((int)unaff_EBX * 9) + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061afa0;
    }
LAB_0061afb0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x23;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_EBX * 8 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061afc0;
    }
LAB_0061afd0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x21;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_EBX * 8] = unaff_EDI[(int)unaff_EBX * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061afe0;
    }
LAB_0061aff0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x1f;
      *in_EAX = *in_EAX + cVar2;
      *param_1 = *param_1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b000;
    }
LAB_0061b010:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x1d;
      *in_EAX = *in_EAX + cVar2;
      *unaff_EBX = *unaff_EBX + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b020;
    }
LAB_0061b030:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x1b;
      *in_EAX = *in_EAX + cVar2;
      DAT_00008000 = DAT_00008000 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b040;
    }
LAB_0061b050:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x19;
      *in_EAX = *in_EAX + cVar2;
      *unaff_EDI = *unaff_EDI + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b060;
    }
LAB_0061b070:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x17;
      *in_EAX = *in_EAX + cVar2;
      param_1[unaff_EBP * 8] = param_1[unaff_EBP * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b080;
    }
LAB_0061b090:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x15;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[unaff_EBP * 8] = unaff_EBX[unaff_EBP * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b0a0;
    }
LAB_0061b0b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x13;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)(unaff_EBP * 8 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b0c0;
    }
LAB_0061b0d0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0x11;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[unaff_EBP * 8] = unaff_EDI[unaff_EBP * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b0e0;
    }
LAB_0061b0f0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0xf;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_ESI * 8] = param_1[(int)unaff_ESI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b100;
    }
LAB_0061b110:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0xd;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_ESI * 8] = unaff_EBX[(int)unaff_ESI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b120;
    }
LAB_0061b130:
    if (!bVar4) {
      *in_EAX = *in_EAX + -0xb;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_ESI * 8 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b140;
    }
LAB_0061b150:
    if (!bVar4) {
      *in_EAX = *in_EAX + -9;
      *in_EAX = *in_EAX + cVar2;
      unaff_EDI[(int)unaff_ESI * 8] = unaff_EDI[(int)unaff_ESI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b160;
    }
LAB_0061b170:
    if (!bVar4) {
      *in_EAX = *in_EAX + -7;
      *in_EAX = *in_EAX + cVar2;
      param_1[(int)unaff_EDI * 8] = param_1[(int)unaff_EDI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b180;
    }
LAB_0061b190:
    if (!bVar4) {
      *in_EAX = *in_EAX + -5;
      *in_EAX = *in_EAX + cVar2;
      unaff_EBX[(int)unaff_EDI * 8] = unaff_EBX[(int)unaff_EDI * 8] + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b1a0;
    }
LAB_0061b1b0:
    if (!bVar4) {
      *in_EAX = *in_EAX + -3;
      *in_EAX = *in_EAX + cVar2;
      pcVar1 = (char *)((int)unaff_EDI * 8 + 0x8000);
      *pcVar1 = *pcVar1 + cVar3;
      *in_EAX = *in_EAX + cVar2;
      bVar4 = *in_EAX == '\0';
      goto LAB_0061b1c0;
    }
  }
  if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x0061b1f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    Ordinal_10();
    return;
  }
  *in_EAX = *in_EAX + -1;
  *in_EAX = *in_EAX + cVar2;
  *(char *)((int)unaff_EDI * 9) = *(char *)((int)unaff_EDI * 9) + cVar3;
  *in_EAX = *in_EAX + cVar2;
DINPUT8_DLL_DirectInput8Create:
                    /* WARNING: Could not recover jumptable at 0x0061b1e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectInput8Create();
  return;
}

