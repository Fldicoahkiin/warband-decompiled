// hkpRigidBody::hkpRigidBody(hkpRigidBodyCinfo const&)  macOS 0x1007aa510

void FUN_1007aa510(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  FUN_1007c2300(param_1,*(undefined8 *)(param_2 + 2));
  *param_1 = &PTR_FUN_100db4fc0;
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x32);
  *(undefined2 *)((long)param_1 + 0xf6) = *(undefined2 *)((long)param_2 + 0xca);
  *(undefined4 *)((long)param_1 + 0x4c) = *param_2;
  lVar6 = *(long *)(param_2 + 0x30);
  if ((lVar6 != 0) && (0xffff < *(uint *)(lVar6 + 8))) {
    do {
      uVar5 = *(uint *)(lVar6 + 8);
      cVar8 = _OSAtomicCompareAndSwap32
                        (uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,(uint *)(lVar6 + 8));
    } while (cVar8 == '\0');
  }
  plVar7 = (long *)param_1[0x56];
  if ((plVar7 != (long *)0x0) && (0xffff < *(uint *)(plVar7 + 1))) {
    do {
      uVar5 = *(uint *)(plVar7 + 1);
      uVar10 = uVar5 + 0xffff & 0xffff;
      cVar8 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar10,plVar7 + 1);
    } while (cVar8 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar7 + 0x20))(plVar7);
    }
  }
  param_1[0x56] = lVar6;
  if (*(char *)(param_2 + 0x2d) == 5) {
    FUN_1007b3ca0(param_1 + 0x2a,param_2 + 4,param_2 + 8);
    local_5c = param_2[0x2b];
    FUN_1007fb910((long)param_1 + 0x21a,&local_5c);
    local_60 = param_2[0x2c];
    FUN_1007fb910((long)param_1 + 0x21b,&local_60);
    FUN_1007b94d0(param_1 + 0x2a,1);
    param_1[6] = param_1 + 0x2e;
    fVar11 = (float)param_2[0x2e];
    if (fVar11 <= 0.0) {
      *(undefined4 *)(param_1 + 0x11) = 0x7f7fffee;
      goto LAB_1007aa74f;
    }
  }
  else {
    puVar1 = param_1 + 0x2a;
    FUN_1007aa300(param_2[0x24],param_2[0x2b],param_2[0x2c],(int)*(char *)(param_2 + 0x2d),
                  param_2 + 4,param_2 + 8,param_2 + 0x14,param_2 + 0x20,puVar1);
    FUN_1007b94d0(puVar1,(int)*(char *)((long)param_2 + 0xb6));
    FUN_1007c2f90(param_1);
    (**(code **)(param_1[0x2a] + 0xa0))(puVar1,param_2 + 0xc);
    FUN_1007c2f90(param_1);
    (**(code **)(param_1[0x2a] + 0xa8))(puVar1,param_2 + 0x10);
    param_1[6] = param_1 + 0x2e;
    fVar11 = (float)param_2[0x2e];
  }
  *(float *)(param_1 + 0x11) = fVar11;
LAB_1007aa74f:
  if (*(char *)((long)param_2 + 0xb5) == '\0') {
    *(undefined1 *)((long)param_1 + 0x15d) = 0xff;
    *(undefined4 *)((long)param_1 + 0x15e) = 0;
  }
  else if (*(char *)((long)param_1 + 0x15d) == -1) {
    lVar6 = param_1[2];
    if (lVar6 == 0) {
      uVar5 = *(uint *)((long)param_1 + 0x134);
      *(byte *)((long)param_1 + 0x15d) = (byte)uVar5 & 0xf;
      *(ushort *)((long)param_1 + 0x15e) =
           *(ushort *)((long)param_1 + 0x15e) & 0x3fff | (ushort)((uVar5 & 3) != 0) * -0x4000;
      *(ushort *)(param_1 + 0x2c) =
           *(ushort *)(param_1 + 0x2c) & 0x3fff | (ushort)((uVar5 & 0xf) != 0) * -0x4000;
    }
    else {
      uVar5 = *(uint *)((long)param_1 + 0x134);
      bVar2 = *(byte *)(lVar6 + 0x3ed);
      bVar3 = *(byte *)(lVar6 + 0x3ee);
      bVar4 = *(byte *)(lVar6 + 0x3ef);
      *(byte *)((long)param_1 + 0x15d) = (byte)uVar5 & 0xf;
      uVar9 = 0xffff;
      if ((uVar5 & 0xf) < (uint)bVar4 || (uVar5 & 0xf) == (uint)bVar4) {
        uVar9 = 0;
      }
      *(ushort *)((long)param_1 + 0x15e) =
           *(ushort *)((long)param_1 + 0x15e) & 0x3fff |
           (-(ushort)((bVar4 & 3) < (uVar5 & 3)) ^ (ushort)bVar2) << 0xe;
      *(ushort *)(param_1 + 0x2c) = *(ushort *)(param_1 + 0x2c) & 0x3fff | (uVar9 ^ bVar3) << 0xe;
    }
  }
  *(short *)((long)param_1 + 0x214) = (short)((uint)((float)param_2[0x25] * 1.0039062) >> 0x10);
  *(short *)((long)param_1 + 0x216) = (short)((uint)((float)param_2[0x26] * 1.0039062) >> 0x10);
  *(short *)(param_1 + 0x43) = (short)((uint)((float)param_2[0x2f] * 1.0039062) >> 0x10);
  plVar7 = (long *)param_1[4];
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0x30))(0,plVar7,PTR_DAT_100c107a8 + 0x1d0,&local_58);
    fVar13 = local_48 - *(float *)(param_1 + 0x3e);
    fVar14 = local_58 - *(float *)(param_1 + 0x3e);
    fVar15 = fStack_44 - *(float *)((long)param_1 + 500);
    fVar16 = fStack_54 - *(float *)((long)param_1 + 500);
    fVar11 = fStack_40 - *(float *)(param_1 + 0x3f);
    fVar12 = fStack_50 - *(float *)(param_1 + 0x3f);
    fVar11 = fVar11 * fVar11 + fVar15 * fVar15 + fVar13 * fVar13;
    fVar12 = fVar12 * fVar12 + fVar16 * fVar16 + fVar14 * fVar14;
    if (fVar11 <= fVar12) {
      fVar11 = fVar12;
    }
    fVar12 = 0.0;
    if (0.0 < fVar11) {
      fVar12 = SQRT(fVar11);
    }
    *(float *)(param_1 + 0x42) = fVar12;
    if (*(float *)(param_1 + 0x11) <= 0.0) {
      fVar11 = local_48 - local_58;
      if (fStack_44 - fStack_54 <= local_48 - local_58) {
        fVar11 = fStack_44 - fStack_54;
      }
      if (fStack_40 - fStack_50 <= fVar11) {
        fVar11 = fStack_40 - fStack_50;
      }
      if (0.5 <= fVar11) {
        *(undefined4 *)(param_1 + 0x11) = 0x3dcccccd;
      }
      else {
        *(float *)(param_1 + 0x11) = fVar11 * 0.2;
      }
    }
  }
  if (*(char *)(param_2 + 0x33) == -1) {
    if (*(char *)((long)param_1 + 0x15c) == '\x05') {
      *(undefined1 *)((long)param_1 + 0x4a) = 0;
    }
    else if (*(char *)(param_2 + 0x2d) == '\x04') {
      *(undefined1 *)((long)param_1 + 0x4a) = 1;
    }
    else {
      *(undefined1 *)((long)param_1 + 0x4a) = 2;
    }
  }
  else {
    *(char *)((long)param_1 + 0x4a) = *(char *)(param_2 + 0x33);
  }
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)((long)param_2 + 0xcd);
  if (*(char *)(param_2 + 0x34) != '\0') {
    *(byte *)((long)param_1 + 0x41) = *(byte *)((long)param_1 + 0x41) | 1;
  }
  *(undefined4 *)((long)param_1 + 0xcc) = param_2[0x28];
  *(short *)((long)param_1 + 0xca) = (short)((uint)((float)param_2[0x29] * 1.0039062) >> 0x10);
  *(undefined4 *)(param_1 + 0x1a) = param_2[0x2a];
  *(short *)((long)param_1 + 0x282) = (short)((uint)((float)param_2[0x27] * 1.0039062) >> 0x10);
  cVar8 = *(char *)((long)param_2 + 0xcf);
  if (cVar8 < '\0') {
    cVar8 = FUN_1008ce430(*(undefined8 *)(param_2 + 2));
  }
  *(char *)((long)param_1 + 0x131) = cVar8;
  *(undefined1 *)((long)param_1 + 0x132) = *(undefined1 *)((long)param_2 + 0xce);
  return;
}

