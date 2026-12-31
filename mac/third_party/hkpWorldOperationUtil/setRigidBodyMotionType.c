// hkpWorldOperationUtil::setRigidBodyMotionType(hkpRigidBody*, hkpMotion::MotionType, hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode)  macOS 0x1007af1d0

void FUN_1007af1d0(long *param_1,ulong param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long local_1c0;
  int local_1b8;
  int local_1b4;
  undefined2 local_1b0;
  undefined1 local_1ae;
  undefined1 *local_1a8;
  undefined4 local_1a0;
  int local_19c;
  undefined1 local_198 [8];
  undefined2 local_190;
  undefined1 local_18e;
  undefined1 *local_188;
  undefined4 local_180;
  int local_17c;
  undefined1 local_178 [8];
  undefined1 *local_170;
  undefined4 local_168;
  int local_164;
  undefined1 local_160 [128];
  undefined1 *local_e0;
  int local_d8;
  int local_d4;
  undefined1 local_d0 [128];
  long *local_50;
  undefined1 local_48 [8];
  long *local_40;
  long local_38;
  
  bVar2 = *(byte *)((long)param_1 + 0x15c);
  if ((uint)bVar2 != (uint)param_2) {
    local_50 = param_1;
    if (bVar2 == 5) {
      param_2 = param_2 & 0xffffffff;
      FUN_1008cc3d0((long)(param_1 + 4));
      FUN_1007c36a0(local_50);
    }
    uVar13 = (uint)param_2 & 0xfffffffe;
    bVar8 = bVar2 & 0xfe;
    if (((bVar8 != 4) || (uVar13 == 4)) || (local_50[0x4f] != 0)) {
      if (0xffff < *(uint *)(local_50 + 1)) {
        param_2 = param_2 & 0xffffffff;
        puVar10 = (uint *)(local_50 + 1);
        do {
          uVar9 = *puVar10;
          cVar6 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar10);
        } while (cVar6 == '\0');
      }
      lVar3 = local_50[2];
      iVar11 = (int)param_2;
      if ((lVar3 == 0) || ((bVar2 == 5) == (iVar11 == 5))) {
        FUN_1007afcd0(local_50,param_2,uVar13 != 4,bVar8 != 4,lVar3);
        if (lVar3 != 0) {
          FUN_1007bcfa0(lVar3,local_50,param_4,1);
        }
      }
      else {
        local_e0 = local_d0;
        local_d8 = 0;
        local_d4 = -0x7ffffff0;
        local_170 = local_160;
        local_168 = 0;
        local_164 = -0x7ffffff0;
        local_188 = local_178;
        local_180 = 0;
        local_17c = -0x7fffffff;
        local_190 = 0x3c0;
        local_18e = 2;
        local_1a8 = local_198;
        local_1a0 = 0;
        local_19c = -0x7fffffff;
        local_1b0 = 0x3c0;
        local_1ae = 1;
        *(undefined2 *)(lVar3 + 0xf0) = 1;
        FUN_1007af8e0(local_50,&local_e0);
        if (iVar11 == 5) {
          FUN_1007ace40(lVar3,local_50,&local_170);
        }
        else {
          FUN_1007acce0();
        }
        FUN_1007afb80(local_50[0x25] + 0x98,local_50,&local_190,param_2 & 0xffffffff);
        FUN_1007afb80(local_50[0x25] + 0x78,local_50,&local_1b0,param_2 & 0xffffffff);
        if ((bVar2 != 5) && (lVar14 = local_50[0x25], 2 < *(int *)(lVar14 + 0x68))) {
          *(ushort *)(lVar14 + 0x31) = *(ushort *)(lVar14 + 0x31) & 0xfffc | 1;
        }
        FUN_1007acc00(lVar3,local_50);
        FUN_1007afcd0(local_50,param_2 & 0xffffffff,uVar13 != 4,bVar8 != 4,lVar3);
        FUN_1007ac7b0(lVar3,local_50,param_3);
        FUN_1007ad050(lVar3,local_50,&local_170);
        *(undefined1 *)(lVar3 + 0xf1) = 1;
        local_1c0 = 0;
        local_1b8 = 0;
        local_1b4 = -0x80000000;
        if (0 < local_d8) {
          lVar14 = 0;
          do {
            plVar4 = *(long **)(local_e0 + lVar14 * 8);
            *(int *)(lVar3 + 0xe8) = *(int *)(lVar3 + 0xe8) + 1;
            FUN_1007e7b70(lVar3,plVar4);
            piVar1 = (int *)(lVar3 + 0xe8);
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (*(char *)(lVar3 + 0xf0) == '\0')) {
              if (*(int *)(lVar3 + 0xe0) != 0) {
                FUN_1007c1bc0(lVar3);
              }
              if ((*(int *)(lVar3 + 0x100) == 1) && (*(int *)(lVar3 + 0xe4) != 0)) {
                FUN_1007c1be0(lVar3);
              }
            }
            if (0xffff < *(uint *)(plVar4 + 1)) {
              do {
                uVar13 = *(uint *)(plVar4 + 1);
                uVar9 = uVar13 + 0xffff & 0xffff;
                cVar6 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar9,plVar4 + 1);
              } while (cVar6 == '\0');
              if (uVar9 == 0) {
                (**(code **)(*plVar4 + 0x20))(plVar4);
              }
            }
            lVar14 = lVar14 + 1;
          } while ((int)lVar14 < local_d8);
        }
        if ((iVar11 != 5) && (FUN_1008cc270(local_50 + 4,&local_1c0), 0 < local_1b8)) {
          iVar7 = 0;
          lVar14 = 8;
          do {
            if (*(char *)((long)local_50 + 0x15c) != '\x05') {
              lVar5 = *(long *)(local_1c0 + lVar14);
              lVar12 = (long)*(char *)(lVar5 + 0x20);
              if ((*(char *)(lVar12 + 0x15c + lVar5) != '\x05') &&
                 (local_50[0x25] != *(long *)(lVar12 + 0x128 + lVar5))) {
                if (*(int *)(local_50[2] + 0xe8) == 0) {
                  FUN_1007aea00();
                }
                else {
                  local_38 = lVar5 + lVar12;
                  local_48[0] = 0xd;
                  local_40 = local_50;
                  FUN_1007bcf90(local_50[2],local_48);
                }
              }
            }
            lVar14 = lVar14 + 0x10;
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_1b8);
        }
        FUN_1008bcd10(local_50[0x25] + 0x98,&local_190);
        FUN_1008bcd10(local_50[0x25] + 0x78,&local_1b0);
        if (iVar11 == 5) {
          FUN_100802ec0(*(undefined4 *)(lVar3 + 0x2a0),local_50 + 0x2e);
          *(int *)(lVar3 + 0xe8) = *(int *)(lVar3 + 0xe8) + 1;
          (**(code **)(**(long **)(lVar3 + 0x10) + 0x70))
                    (*(long **)(lVar3 + 0x10),&local_50,1,lVar3,7);
          FUN_1007c87e0(&local_50,1,lVar3);
          FUN_1007d0dc0(local_50[2]);
          *(int *)(lVar3 + 0xe8) = *(int *)(lVar3 + 0xe8) + -1;
        }
        FUN_1007bcfa0(lVar3,local_50,param_4,1);
        *(undefined1 *)(lVar3 + 0xf0) = 0;
        if (*(int *)(lVar3 + 0xe8) == 0) {
          if (*(int *)(lVar3 + 0xe0) != 0) {
            FUN_1007c1bc0(lVar3);
          }
          if ((*(int *)(lVar3 + 0x100) == 1) && (*(int *)(lVar3 + 0xe4) != 0)) {
            FUN_1007c1be0(lVar3);
          }
        }
        local_1b8 = 0;
        if (-1 < local_1b4) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1c0,local_1b4 << 4);
        }
        local_1c0 = 0;
        local_1b4 = 0x80000000;
        local_1a0 = 0;
        if (-1 < local_19c) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1a8,local_19c << 3);
        }
        local_1a8 = (undefined1 *)0x0;
        local_19c = 0x80000000;
        local_180 = 0;
        if (-1 < local_17c) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_188,local_17c << 3);
        }
        local_188 = (undefined1 *)0x0;
        local_17c = 0x80000000;
        local_168 = 0;
        if (-1 < local_164) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_170,local_164 << 3);
        }
        local_d8 = 0;
        if (-1 < local_d4) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_e0,local_d4 << 3);
        }
      }
      plVar4 = local_50;
      if (0xffff < *(uint *)(local_50 + 1)) {
        puVar10 = (uint *)(local_50 + 1);
        do {
          uVar13 = *puVar10;
          uVar9 = uVar13 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar13,uVar13 & 0xffff0000 | uVar9,puVar10);
        } while (cVar6 == '\0');
        if (uVar9 == 0) {
          (**(code **)(*plVar4 + 0x20))(plVar4);
        }
      }
    }
  }
  return;
}

