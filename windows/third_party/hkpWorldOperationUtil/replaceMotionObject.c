// hkpWorldOperationUtil::replaceMotionObject(hkpRigidBody*, hkpMotion::MotionType, hkBool, hkBool, hkpWorld*)  Windows 0x6c6ed0

void FUN_006c6ed0(int param_1,uint param_2,char param_3,char param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  int *piStack_170;
  int local_160 [2];
  undefined1 uStack_157;
  undefined1 auStack_150 [48];
  undefined1 auStack_120 [28];
  float fStack_104;
  float fStack_f4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [36];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  byte bStack_a4;
  byte bStack_a3;
  undefined4 local_48;
  undefined2 uStack_44;
  undefined1 auStack_40 [60];
  
  if (param_3 == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0xe0);
    local_48 = 0;
    local_160[0] = 0x8431f4;
    iVar7 = 0x12;
    puVar4 = (undefined4 *)((int)puVar1 + (int)local_160 + (-0xd8 - param_1));
    puVar3 = puVar1;
    do {
      puVar4[-2] = *puVar3;
      puVar4[-1] = puVar3[1];
      *puVar4 = puVar3[2];
      puVar4[1] = puVar3[3];
      iVar7 = iVar7 + -1;
      puVar3 = puVar3 + 4;
      puVar4 = puVar4 + 4;
    } while (0 < iVar7);
    if (param_2 == 5) {
      if (puVar1 == (undefined4 *)0x0) {
        piStack_170 = (int *)0x0;
      }
      else {
        piStack_170 = (int *)FUN_006c07e0(param_1 + 0x120,param_1 + 0x160);
      }
      FUN_006b9500(auStack_150);
      *(undefined1 *)((int)piStack_170 + 9) = uStack_157;
      if ((float10)fStack_f4 != (float10)0) {
        if (param_5 == 0) {
          fVar9 = (float10)1 / (float10)fStack_f4 + (float10)fStack_104;
        }
        else {
          fVar9 = (float10)FUN_006a4cb0();
        }
        FUN_00758000((float)fVar9,piStack_170 + 4);
      }
    }
    else if (puVar1 == (undefined4 *)0x0) {
      piStack_170 = (int *)0x0;
      FUN_006b9400(0);
    }
    else {
      piStack_170 = (int *)FUN_006bdab0(param_1 + 0x120,param_1 + 0x160);
      FUN_006b9400(piStack_170);
    }
    if (param_4 == '\0') {
      (**(code **)(*piStack_170 + 0x6c))(local_48);
      *(undefined2 *)(piStack_170 + 0x47) = uStack_44;
    }
    else {
      TlsGetValue(DAT_02dad240);
      puVar4 = (undefined4 *)FUN_00645ab0(0x120,0x2e);
      *(undefined2 *)(puVar4 + 1) = 0x120;
      piVar8 = local_160;
      iVar7 = (int)piVar8 - (int)puVar4;
      puVar4[0x46] = 0;
      *puVar4 = hkpMaxSizeMotion::vftable;
      iVar6 = 0x12;
      puVar1 = puVar4 + 2;
      do {
        puVar1[-2] = *piVar8;
        puVar1[-1] = piVar8[1];
        *puVar1 = *(undefined4 *)(iVar7 + (int)puVar1);
        puVar1[1] = *(undefined4 *)((int)local_160 + (4 - (int)puVar4) + (int)puVar1);
        iVar6 = iVar6 + -1;
        piVar8 = piVar8 + 4;
        puVar1 = puVar1 + 4;
      } while (0 < iVar6);
      *(undefined2 *)((int)puVar4 + 6) = 1;
      *(undefined2 *)(puVar4 + 1) = 0x120;
      piStack_170[0x46] = (int)puVar4;
      *(short *)(piStack_170 + 0x47) = (short)*(char *)(param_1 + 0x2a);
      FUN_006a3820(param_5,*(undefined4 *)(param_1 + 0x10));
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(bool *)(param_1 + 0x2a) = param_2 != 5;
  }
  else {
    if (param_4 == '\0') {
      iVar7 = *(int *)(param_1 + 0x1f8);
      (**(code **)(*(int *)(param_1 + 0xe0) + 100))(iVar7);
      *(undefined2 *)(iVar7 + 10) = 0;
      *(undefined2 *)(iVar7 + 0xc) = 0;
      *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_1 + 0x1fc);
      iVar6 = 0x12;
      puVar1 = (undefined4 *)(iVar7 + 8);
      puVar4 = (undefined4 *)(param_1 + 0xe8);
      do {
        puVar4[-2] = puVar1[-2];
        puVar4[-1] = puVar1[-1];
        *puVar4 = *puVar1;
        puVar4[1] = puVar1[1];
        iVar6 = iVar6 + -1;
        puVar1 = puVar1 + 4;
        puVar4 = puVar4 + 4;
      } while (0 < iVar6);
      _memset((void *)(param_1 + 0x200),0,0);
      FUN_00644830();
      FUN_006a3820(param_5,*(undefined4 *)(param_1 + 0x10));
    }
    if ((*(byte *)(param_1 + 0xe8) == param_2) || (param_2 == 1)) goto LAB_006c72b1;
    piVar8 = (int *)(param_1 + 0xe0);
    local_48 = 0;
    local_160[0] = 0x8431f4;
    iVar7 = 0x12;
    piVar5 = (int *)((int)piVar8 + (int)local_160 + (-0xd8 - param_1));
    piVar2 = piVar8;
    do {
      piVar5[-2] = *piVar2;
      piVar5[-1] = piVar2[1];
      *piVar5 = piVar2[2];
      piVar5[1] = piVar2[3];
      iVar7 = iVar7 + -1;
      piVar2 = piVar2 + 4;
      piVar5 = piVar5 + 4;
    } while (0 < iVar7);
    (**(code **)(*piVar8 + 0x14))(auStack_40);
    fVar9 = (float10)FUN_006b91d0(auStack_40,auStack_d0,
                                  *(undefined4 *)(&DAT_0084a7a0 + (uint)bStack_a4 * 4),
                                  *(undefined4 *)(&DAT_0084a7a0 + (uint)bStack_a3 * 4),piVar8);
    FUN_006aef90(param_2,auStack_120,auStack_e0,(float)fVar9);
    FUN_006b9400(piVar8);
    *(undefined4 *)(param_1 + 0x194) = uStack_ac;
    *(undefined4 *)(param_1 + 0x198) = uStack_a8;
  }
  FUN_006bdb10();
LAB_006c72b1:
  *(int *)(param_1 + 0x18) = param_1 + 0xf0;
  if (param_5 != 0) {
    FUN_006a3720(*(undefined1 *)(param_5 + 0x2f5),*(undefined1 *)(param_5 + 0x2f6),
                 *(undefined1 *)(param_5 + 0x2f7));
  }
  return;
}

