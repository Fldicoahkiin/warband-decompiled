// Agent::set_position_client(rglVec3 const&)  Windows 0x4b47e0

void __thiscall FUN_004b47e0(int param_1,float *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 local_14;
  undefined4 local_4;
  
  if (((*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) &&
      ((*(int *)(param_1 + 0x118) < 0 ||
       (*(int *)(param_1 + 0x118) != *(int *)(DAT_008b829c + 0x94))))) ||
     (*(char *)(DAT_008b829c + 0x56a40) == '\0')) {
    fVar4 = *param_2 + (float)*(int *)(param_1 + 100) * 20.0;
    fVar5 = param_2[1] + (float)*(int *)(param_1 + 0x68) * 20.0;
    fVar6 = param_2[2] + (float)*(int *)(param_1 + 0x6c) * 20.0;
    *(float *)(param_1 + 0x50) = (*(float *)(param_1 + 0x40) - fVar4) + *(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + (*(float *)(param_1 + 0x44) - fVar5);
    *(float *)(param_1 + 0x58) = (*(float *)(param_1 + 0x48) - fVar6) + *(float *)(param_1 + 0x58);
    *(float *)(param_1 + 0x40) = fVar4;
    *(float *)(param_1 + 0x44) = fVar5;
    *(float *)(param_1 + 0x48) = fVar6;
    *(undefined4 *)(param_1 + 0x4c) = local_14;
    if ((*(int *)(param_1 + 0x6b0) != 0) && (DAT_00a6f3a8 != 0)) {
      FUN_00426940(*(int *)(param_1 + 0x6b0),fVar4,fVar5,fVar6,local_14,1);
    }
    if (*(int *)(param_1 + 0x28) == 1) {
      uVar2 = *(uint *)(param_1 + 0x118);
      if (((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_008b829c + 8))) &&
         (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x6200) != 0)) {
        iVar7 = (uVar2 & 0xf) * 0x6200;
        iVar3 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4);
        *(undefined4 *)(iVar3 + 0x40 + iVar7) = *(undefined4 *)(param_1 + 0x40);
        iVar7 = iVar3 + 0x40 + iVar7;
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(param_1 + 0x4c);
        puVar1 = (undefined4 *)
                 (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x118) >> 4) * 4) +
                  0x50 + (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = local_4;
        *(undefined4 *)
         (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x118) >> 4) * 4) + 0x60 +
         (*(uint *)(param_1 + 0x118) & 0xf) * 0x6200) = 0;
      }
    }
    *(float *)(param_1 + 0x5e60) = fVar4;
    *(float *)(param_1 + 0x5e64) = fVar5;
    *(float *)(param_1 + 0x5e68) = fVar6;
    *(undefined4 *)(param_1 + 0x5e6c) = local_14;
    *(undefined4 *)(param_1 + 0x5e78) = (&DAT_008b84c8)[*(int *)(param_1 + 0x5e70) * 2];
    *(undefined4 *)(param_1 + 0x5e7c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x5e70) * 2];
  }
  return;
}

