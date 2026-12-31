// Agent::test_agent(int, unsigned int, float, float&)  Windows 0x4bec90

uint __thiscall FUN_004bec90(int param_1,uint param_2,uint param_3,float param_4,float *param_5)

{
  float10 fVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  float10 fVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10 [4];
  
  uVar2 = param_2 >> 4;
  iVar3 = (param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + uVar2 * 4);
  if ((((((*(int *)(iVar3 + 0x30) == 1) &&
         (((param_3 & 1) == 0 || (uVar2 = FUN_004adcc0(iVar3), (char)uVar2 == '\0')))) &&
        (((param_3 & 2) == 0 || (uVar2 = FUN_004ade60(iVar3), (char)uVar2 == '\0')))) &&
       (((((param_3 & 4) == 0 || (uVar2 = FUN_004ae000(iVar3), (char)uVar2 == '\0')) &&
         (((param_3 & 0x10) == 0 || (*(int *)(iVar3 + 0x28) == 1)))) &&
        (((param_3 & 0x20) == 0 || (*(int *)(iVar3 + 0x28) != 1)))))) &&
      (((param_3 & 0x200) == 0 || (uVar2 = *(uint *)(iVar3 + 8), *(int *)(param_1 + 8) < (int)uVar2)
       ))) && (((uVar2 = *(uint *)(iVar3 + 8), uVar2 != *(uint *)(param_1 + 8) &&
                (uVar2 != *(uint *)(param_1 + 0x114))) &&
               (((param_3 & 0x2000) == 0 || (uVar2 = FUN_004b5d90(param_2,0), (char)uVar2 != '\0')))
               ))) {
    FUN_00410ae0((void *)(iVar3 + 0x40),local_10,(float *)(param_1 + 0x40));
    fVar5 = FUN_0040f340(local_10);
    *param_5 = fVar5;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(param_4 < 0.0) << 8 | (ushort)NAN(param_4) << 10 |
                     (ushort)(param_4 == 0.0) << 0xe);
    if ((param_4 < 0.0 != 0) ||
       (uVar2 = CONCAT22(extraout_var,
                         (ushort)(param_4 < fVar5) << 8 | (ushort)(NAN(param_4) || NAN(fVar5)) << 10
                         | (ushort)(param_4 == fVar5) << 0xe), param_4 >= fVar5)) {
      if ((param_3 & 0x1000) != 0) {
        local_1c = *(undefined4 *)(param_1 + 0x61bc);
        local_18 = *(undefined4 *)(param_1 + 0x61c0);
        local_20 = *(undefined4 *)(param_1 + 0x61b8);
        local_14 = *(undefined4 *)(param_1 + 0x61c4);
        fVar4 = (float10)FUN_00410c60(local_10,&local_20);
        fVar1 = (float10)-0.10000000149011612;
        uVar2 = CONCAT22(extraout_var_00,
                         (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                         (ushort)(fVar4 == fVar1) << 0xe);
        if (fVar4 < fVar1) goto LAB_004bed99;
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
LAB_004bed99:
  return uVar2 & 0xffffff00;
}

