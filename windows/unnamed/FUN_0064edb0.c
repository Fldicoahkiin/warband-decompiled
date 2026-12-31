// FUN_0064edb0  Windows 0x64edb0

void __fastcall FUN_0064edb0(undefined4 param_1,undefined4 *param_2)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int *unaff_ESI;
  float *pfVar3;
  float local_8;
  
  local_8 = 0.0;
  iVar2 = 0;
  pfVar3 = (float *)(in_EAX + 0x20);
  do {
    if ((iVar2 < 0) &&
       (fVar1 = ABS(pfVar3[-8]),
       (!NAN(local_8) && !NAN(fVar1)) && local_8 < fVar1 != (local_8 == fVar1))) {
      *unaff_ESI = iVar2;
      *param_2 = 0;
      local_8 = fVar1;
    }
    if ((iVar2 < 1) &&
       (fVar1 = ABS(pfVar3[-4]),
       (!NAN(local_8) && !NAN(fVar1)) && local_8 < fVar1 != (local_8 == fVar1))) {
      *unaff_ESI = iVar2;
      *param_2 = 1;
      local_8 = fVar1;
    }
    if ((iVar2 < 2) &&
       (fVar1 = ABS(*pfVar3),
       (!NAN(local_8) && !NAN(fVar1)) && local_8 < fVar1 != (local_8 == fVar1))) {
      *unaff_ESI = iVar2;
      *param_2 = 2;
      local_8 = fVar1;
    }
    iVar2 = iVar2 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar2 < 3);
  return;
}

