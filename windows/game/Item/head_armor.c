// Item::head_armor() const  Windows 0x53f220

int __fastcall FUN_0053f220(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 fVar3;
  float fVar4;
  
  if (*param_1 < 0) {
    iVar1 = 0;
  }
  else {
    fVar4 = (float)(&DAT_01d9af08)[*(char *)((int)param_1 + 7) * 0x4a] *
            (float)*(int *)(*param_1 * 0xc38 + 0xbe0 + DAT_008b8554);
    fVar2 = (float10)FUN_00626f90((double)fVar4);
    iVar1 = FUN_00624870(fVar4,(float)fVar2);
    fVar3 = (float10)fVar4 - extraout_ST0;
    fVar2 = (float10)0.5;
    if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
      return iVar1 + 1;
    }
  }
  return iVar1;
}

