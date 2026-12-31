// FUN_01112410  Linux 0x1112410

void FUN_01112410(float param_1,char *param_2,float *param_3,int param_4)

{
  undefined8 *puVar1;
  float fVar2;
  int iVar3;
  float param4;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long in_FS_OFFSET;
  float fVar7;
  double dVar8;
  char local_138 [264];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_4 == 0) goto LAB_01112950;
  if (1 < param_4) {
    iVar3 = 1;
    do {
      iVar3 = iVar3 + 1;
      hkOstream::printf(param_2,&DAT_01446b7f);
    } while (iVar3 != param_4);
  }
  param4 = param_3[0xc];
  fVar2 = param_3[0xd];
  uVar5 = (uint)(param4 != 0.0);
  if (fVar2 == 0.0) {
    fVar2 = param_3[0xe];
    uVar4 = (uint)(param4 != 0.0);
    if (fVar2 == 0.0) goto LAB_01112493;
LAB_01112ac0:
    uVar4 = uVar5 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0xf];
    if (fVar2 != 0.0) goto LAB_01112aa0;
LAB_0111249e:
    fVar2 = param_3[0x10];
    if (fVar2 == 0.0) goto LAB_011124a9;
LAB_01112a80:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x11];
    if (fVar2 != 0.0) goto LAB_01112a60;
LAB_011124b4:
    fVar2 = param_3[0x12];
    if (fVar2 == 0.0) goto LAB_011124bf;
LAB_01112a40:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x13];
    if (fVar2 != 0.0) goto LAB_01112a20;
LAB_011124ca:
    fVar2 = param_3[0x14];
    if (fVar2 == 0.0) goto LAB_011124d5;
LAB_01112a00:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x15];
    if (fVar2 != 0.0) goto LAB_011129e0;
LAB_011124e0:
    fVar2 = param_3[0x16];
    if (fVar2 == 0.0) goto LAB_011124eb;
LAB_011129c0:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x17];
  }
  else {
    uVar5 = uVar5 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0xe];
    uVar4 = uVar5;
    if (fVar2 != 0.0) goto LAB_01112ac0;
LAB_01112493:
    fVar2 = param_3[0xf];
    if (fVar2 == 0.0) goto LAB_0111249e;
LAB_01112aa0:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x10];
    if (fVar2 != 0.0) goto LAB_01112a80;
LAB_011124a9:
    fVar2 = param_3[0x11];
    if (fVar2 == 0.0) goto LAB_011124b4;
LAB_01112a60:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x12];
    if (fVar2 != 0.0) goto LAB_01112a40;
LAB_011124bf:
    fVar2 = param_3[0x13];
    if (fVar2 == 0.0) goto LAB_011124ca;
LAB_01112a20:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x14];
    if (fVar2 != 0.0) goto LAB_01112a00;
LAB_011124d5:
    fVar2 = param_3[0x15];
    if (fVar2 == 0.0) goto LAB_011124e0;
LAB_011129e0:
    uVar4 = uVar4 + 1;
    if ((uint)param4 < (uint)fVar2) {
      param4 = fVar2;
    }
    fVar2 = param_3[0x16];
    if (fVar2 != 0.0) goto LAB_011129c0;
LAB_011124eb:
    fVar2 = param_3[0x17];
  }
  if ((fVar2 != 0.0) && (uVar4 = uVar4 + 1, (uint)param4 < (uint)fVar2)) {
    param4 = fVar2;
  }
  hkString::snprintf(local_138,200,"%s(%i)",*(char **)(param_3 + 0x20),(int)param4);
  if ((uint)param4 < 2) {
    hkString::snprintf(local_138,200,"%s",*(undefined8 *)(param_3 + 0x20));
  }
  else if (param_1 == 1.0) {
    hkString::snprintf(local_138,200,"%s (%i)",*(char **)(param_3 + 0x20),(int)param4);
  }
  else {
    hkString::snprintf(local_138,200,"%s (%4.1f)",*(char **)(param_3 + 0x20),
                       (double)((float)(uint)param4 * param_1));
  }
  hkOstream::printf(param_2,"%-32s",local_138);
  hkOstream::printf(param_2,&DAT_01446b7f);
  hkOstream::printf(param_2,&DAT_01446b7f);
  hkOstream::printf(param_2,&DAT_01446b7f);
  if (uVar4 == 0) {
    dVar8 = 0.0;
  }
  else {
    fVar2 = param_3[0xc];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * *param_3;
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0xd];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[1];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0xe];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[2];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0xf];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[3];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x10];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[4];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x11];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[5];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x12];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[6];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x13];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[7];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x14];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[8];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x15];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[9];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x16];
    if (fVar2 != 0.0) {
      fVar7 = param_1 * param_3[10];
      if ((uint)fVar2 < (uint)param4) {
        fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f\n");
      }
      else {
        hkOstream::printf(param_2,(double)fVar7,"% 12.3f: ");
      }
    }
    fVar2 = param_3[0x17];
    if (fVar2 == 0.0) goto LAB_01112950;
    fVar7 = param_1 * param_3[0xb];
    if ((uint)fVar2 < (uint)param4) {
      fVar7 = fVar7 * ((float)(uint)param4 / (float)(uint)fVar2);
    }
    dVar8 = (double)fVar7;
    if (uVar4 != 1) {
      hkOstream::printf(param_2,dVar8,"% 12.3f: ");
      goto LAB_01112950;
    }
  }
  hkOstream::printf(param_2,dVar8,"% 12.3f\n");
LAB_01112950:
  lVar6 = 0;
  iVar3 = 0;
  if (0 < (int)param_3[0x1a]) {
    do {
      iVar3 = iVar3 + 1;
      puVar1 = (undefined8 *)(*(long *)(param_3 + 0x18) + lVar6);
      lVar6 = lVar6 + 8;
      FUN_01112410(param_1,param_2,*puVar1,param_4 + 1);
    } while (iVar3 < (int)param_3[0x1a]);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

