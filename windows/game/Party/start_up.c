// Party::start_up()  Windows 0x55abc0

void __thiscall FUN_0055abc0(int param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  
  pfVar1 = (float *)(param_1 + 0x130);
  iVar6 = FUN_00545dc0(pfVar1,*(undefined4 *)(param_1 + 0x5330));
  *(int *)(param_1 + 0x5330) = iVar6;
  if (iVar6 == 0) {
    cVar5 = FUN_00452f30((double)*pfVar1,(double)*(float *)(param_1 + 0x134));
    FUN_00455da0("Unable to position party %s at (%2.2f, %2.2f).",cVar5);
  }
  iVar6 = *(int *)(param_1 + 0x5330);
  *(float *)(param_1 + 0x138) =
       *(float *)(iVar6 + 0x4c) -
       ((*pfVar1 - *(float *)(iVar6 + 0x44)) * *(float *)(iVar6 + 0xc4) +
       (*(float *)(param_1 + 0x134) - *(float *)(iVar6 + 0x48)) * *(float *)(iVar6 + 200)) /
       *(float *)(iVar6 + 0xcc);
  uVar2 = *(undefined4 *)
           (*(int *)(iVar6 + 4) * 0x88 + 0x24 + *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14));
  fVar3 = *pfVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x5338) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x5334) = uVar2;
  *(float *)(param_1 + 800) = fVar3;
  *(undefined4 *)(param_1 + 0x324) = uVar4;
  *(float *)(param_1 + 0x318) = fVar3;
  *(float *)(param_1 + 0x5380) = fVar3;
  *(undefined4 *)(param_1 + 0x5384) = uVar4;
  *(undefined4 *)(param_1 + 0x31c) = uVar4;
  *(undefined4 *)(param_1 + 0x5388) = *(undefined4 *)(param_1 + 0x138);
  *(float *)(param_1 + 0x5358) = *pfVar1;
  iVar6 = *(int *)(param_1 + 0x5378);
  *(undefined4 *)(param_1 + 0x5340) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x533c) = 0;
  *(undefined4 *)(param_1 + 0x538c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x535c) = *(undefined4 *)(param_1 + 0x134);
  *(undefined1 *)(param_1 + 0x2a8) = 0;
  if (iVar6 != 0) {
    *(float *)(iVar6 + 0x88) = *pfVar1;
    param_2 = 0;
    *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)(param_1 + 0x134);
    *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(param_1 + 0x13c);
    FUN_00445140(&param_2);
  }
  return;
}

