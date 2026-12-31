// CD3DApplication::UpdateStats()  Windows 0x401400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00401400(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_0040e890();
  DAT_0086bac4 = DAT_0086bac4 + 1;
  if ((float10)1 < fVar1 - (float10)_DAT_0086bac8) {
    fVar2 = (float10)DAT_0086bac4;
    if (DAT_0086bac4 < 0) {
      fVar2 = fVar2 + (float10)4294967296.0;
    }
    DAT_0086bac4 = 0;
    *(float *)(param_1 + 0x290) = (float)(fVar2 / (fVar1 - (float10)_DAT_0086bac8));
    _DAT_0086bac8 = (double)fVar1;
    __snprintf((char *)(param_1 + 0x2ee),0x5a,"%.02f fps",(double)*(float *)(param_1 + 0x290));
    *(undefined1 *)(param_1 + 0x347) = 0;
    if (DAT_00dd8048 != 0) {
      *(uint *)(&DAT_0087bdb0 + DAT_0087be14 * 4) =
           (uint)*(ushort *)(&DAT_00de914e + DAT_00dd9d8c * 0x10210);
      DAT_0087be14 = DAT_0087be14 + 1;
      if (DAT_0085e000 <= DAT_0087be14) {
        DAT_0087be14 = 0;
      }
      FUN_00462860();
      return;
    }
  }
  return;
}

