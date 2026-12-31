// Meta_mission::start_encounter_2(int)  Windows 0x593de0

void __thiscall FUN_00593de0(undefined4 *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  
  param_1[0xb1] = param_2;
  if ((param_1[9] != 2) || (0 < param_2)) goto LAB_00593f61;
  uVar2 = param_1[2];
  *param_1 = *(undefined4 *)
              (*(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar2 >> 4) * 4) + 0xd8 +
              (uVar2 & 0xf) * 0x118);
  param_1[1] = *(undefined4 *)
                (*(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar2 >> 4) * 4) + 0xd4 +
                (uVar2 & 0xf) * 0x118);
  iVar5 = FUN_004a6120(*(undefined4 *)
                        ((uVar2 & 0xf) * 0x118 +
                         *(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar2 >> 4) * 4) + 0xd8));
  fVar1 = *(float *)(*(int *)(iVar5 + 0x1f0) * 0xca4 + 300 + *(int *)(DAT_008b82a0 + 0x1413c));
  iVar5 = FUN_004a6120(*(undefined4 *)
                        ((param_1[2] & 0xf) * 0x118 +
                         *(int *)(*(int *)(DAT_008b82a0 + 2000) + ((uint)param_1[2] >> 4) * 4) +
                        0xd4));
  bVar3 = *(float *)(*(int *)(iVar5 + 0x1f0) * 0xca4 + 300 + *(int *)(DAT_008b82a0 + 0x1413c)) < 0.0
  ;
  if (0.0 <= fVar1) {
    if (bVar3) {
      param_1[4] = param_1[4] & 0xffffffef;
      param_1[0x4e] = 1;
      param_1[0x51] = 1;
      goto LAB_00593f61;
    }
LAB_00593f51:
    param_1[4] = param_1[4] | 0x10;
    param_1[0x51] = 0;
  }
  else {
    if (bVar3) goto LAB_00593f51;
    param_1[4] = param_1[4] & 0xffffffef;
    param_1[0x51] = 1;
  }
  param_1[0x4e] = 0;
LAB_00593f61:
  if ((param_1[0x51] != 0) && (FUN_00549b40(), (int)param_1[0xb1] < 1)) {
    param_1[0xf] = param_1[0xf] | 1;
  }
  uVar2 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
  }
  iVar5 = DAT_008b82a0;
  FUN_004a1f70(uVar2);
  cVar4 = FUN_00589280();
  if (cVar4 != '\0') {
    param_1[4] = param_1[4] | 2;
    iVar5 = DAT_008b82a0;
  }
  uVar2 = param_1[2];
  if (*(int *)(iVar5 + 0x6cc) ==
      *(int *)(*(int *)(*(int *)(iVar5 + 2000) + (uVar2 >> 4) * 4) + 0xd8 + (uVar2 & 0xf) * 0x118))
  {
    param_1[4] = param_1[4] | 4;
  }
  else if (*(int *)(iVar5 + 0x6cc) ==
           *(int *)(*(int *)(*(int *)(iVar5 + 2000) + (uVar2 >> 4) * 4) + 0xd4 +
                   (uVar2 & 0xf) * 0x118)) {
    param_1[4] = param_1[4] | 8;
  }
  FUN_00592920();
  return;
}

