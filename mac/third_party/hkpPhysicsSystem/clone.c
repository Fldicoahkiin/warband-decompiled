// hkpPhysicsSystem::clone(hkpPhysicsSystem::CloneConstraintMode) const  macOS 0x1007b4410

undefined8 * FUN_1007b4410(long param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  char cVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long local_70;
  int local_68;
  int local_64;
  long local_60;
  int local_58;
  int local_54;
  long local_50;
  int local_48;
  int local_44;
  long local_40;
  int local_38;
  int local_34;
  
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  puVar8 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                     (*(long **)((long)pvVar7 + 0x58),0x68);
  *(undefined4 *)(puVar8 + 1) = 0xffff0001;
  *puVar8 = &PTR_thunk_FUN_1007b42d0_100db6500;
  plVar1 = puVar8 + 2;
  puVar8[2] = 0;
  *(undefined4 *)(puVar8 + 3) = 0;
  *(undefined4 *)((long)puVar8 + 0x1c) = 0x80000000;
  puVar8[4] = 0;
  *(undefined4 *)(puVar8 + 5) = 0;
  *(undefined4 *)((long)puVar8 + 0x2c) = 0x80000000;
  puVar8[6] = 0;
  *(undefined4 *)(puVar8 + 7) = 0;
  *(undefined4 *)((long)puVar8 + 0x3c) = 0x80000000;
  puVar8[8] = 0;
  puVar8[9] = 0x8000000000000000;
  FUN_100816bb0(puVar8 + 10,0);
  puVar8[0xb] = 0;
  *(undefined1 *)(puVar8 + 0xc) = 1;
  FUN_100816c80(puVar8 + 10,param_1 + 0x50);
  puVar8[0xb] = *(undefined8 *)(param_1 + 0x58);
  *(undefined1 *)(puVar8 + 0xc) = *(undefined1 *)(param_1 + 0x60);
  iVar4 = *(int *)(param_1 + 0x18);
  uVar13 = *(uint *)((long)puVar8 + 0x1c) & 0x3fffffff;
  if ((int)uVar13 < iVar4) {
    iVar15 = uVar13 * 2;
    if (iVar15 < iVar4) {
      iVar15 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar15,8);
  }
  plVar2 = puVar8 + 8;
  *(int *)(puVar8 + 3) = iVar4;
  iVar4 = *(int *)(param_1 + 0x48);
  uVar13 = *(uint *)((long)puVar8 + 0x4c) & 0x3fffffff;
  if ((int)uVar13 < iVar4) {
    iVar15 = uVar13 * 2;
    if (iVar15 < iVar4) {
      iVar15 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar2,iVar15,8);
  }
  plVar5 = puVar8 + 4;
  *(int *)(puVar8 + 9) = iVar4;
  iVar4 = *(int *)(param_1 + 0x28);
  uVar13 = *(uint *)((long)puVar8 + 0x2c) & 0x3fffffff;
  if ((int)uVar13 < iVar4) {
    iVar15 = uVar13 * 2;
    if (iVar15 < iVar4) {
      iVar15 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar5,iVar15,8);
  }
  plVar3 = puVar8 + 6;
  *(int *)(puVar8 + 5) = iVar4;
  iVar4 = *(int *)(param_1 + 0x38);
  uVar13 = *(uint *)((long)puVar8 + 0x3c) & 0x3fffffff;
  if ((int)uVar13 < iVar4) {
    iVar15 = uVar13 * 2;
    if (iVar15 < iVar4) {
      iVar15 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar3,iVar15,8);
  }
  *(int *)(puVar8 + 7) = iVar4;
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar16 = 0;
    do {
      uVar9 = (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + lVar16 * 8) + 0x48))();
      *(undefined8 *)(*plVar1 + lVar16 * 8) = uVar9;
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < *(int *)(param_1 + 0x18));
  }
  if (0 < *(int *)(param_1 + 0x48)) {
    lVar16 = 0;
    do {
      uVar9 = (**(code **)(**(long **)(*(long *)(param_1 + 0x40) + lVar16 * 8) + 0x70))();
      *(undefined8 *)(*plVar2 + lVar16 * 8) = uVar9;
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < *(int *)(param_1 + 0x48));
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar16 = 0;
    if (param_2 == 0) {
      do {
        lVar11 = *(long *)(*(long *)(param_1 + 0x20) + lVar16 * 8);
        lVar10 = -1;
        if (0 < *(int *)(param_1 + 0x18)) {
          lVar17 = 0;
          do {
            if (*(long *)(*(long *)(param_1 + 0x10) + lVar17 * 8) == *(long *)(lVar11 + 0x28)) {
              lVar10 = lVar17;
              break;
            }
            lVar17 = lVar17 + 1;
          } while ((int)lVar17 < *(int *)(param_1 + 0x18));
        }
        uVar9 = *(undefined8 *)(*plVar1 + lVar10 * 8);
        cVar6 = FUN_1007b9d70();
        uVar14 = 0;
        if (cVar6 == '\0') {
          lVar10 = -1;
          if (0 < *(int *)(param_1 + 0x18)) {
            lVar17 = 0;
            do {
              if (*(long *)(*(long *)(param_1 + 0x10) + lVar17 * 8) == *(long *)(lVar11 + 0x30)) {
                lVar10 = lVar17;
                break;
              }
              lVar17 = lVar17 + 1;
            } while ((int)lVar17 < *(int *)(param_1 + 0x18));
          }
          uVar14 = *(undefined8 *)(*plVar1 + lVar10 * 8);
        }
        uVar9 = FUN_1007b9b80(lVar11,uVar9,uVar14,0);
        *(undefined8 *)(*plVar5 + lVar16 * 8) = uVar9;
        lVar16 = lVar16 + 1;
      } while ((int)lVar16 < *(int *)(param_1 + 0x28));
    }
    else {
      do {
        lVar11 = *(long *)(*(long *)(param_1 + 0x20) + lVar16 * 8);
        lVar10 = -1;
        if (0 < *(int *)(param_1 + 0x18)) {
          lVar17 = 0;
          do {
            if (*(long *)(*(long *)(param_1 + 0x10) + lVar17 * 8) == *(long *)(lVar11 + 0x28)) {
              lVar10 = lVar17;
              break;
            }
            lVar17 = lVar17 + 1;
          } while ((int)lVar17 < *(int *)(param_1 + 0x18));
        }
        uVar9 = *(undefined8 *)(*plVar1 + lVar10 * 8);
        cVar6 = FUN_1007b9d70();
        uVar14 = 0;
        if (cVar6 == '\0') {
          lVar10 = -1;
          if (0 < *(int *)(param_1 + 0x18)) {
            lVar17 = 0;
            do {
              if (*(long *)(*(long *)(param_1 + 0x10) + lVar17 * 8) == *(long *)(lVar11 + 0x30)) {
                lVar10 = lVar17;
                break;
              }
              lVar17 = lVar17 + 1;
            } while ((int)lVar17 < *(int *)(param_1 + 0x18));
          }
          uVar14 = *(undefined8 *)(*plVar1 + lVar10 * 8);
        }
        if (param_2 == 2) {
          uVar12 = 2;
LAB_1007b473b:
          uVar9 = FUN_1007b9b80(lVar11,uVar9,uVar14,uVar12);
          *(undefined8 *)(*plVar5 + lVar16 * 8) = uVar9;
        }
        else if (param_2 == 1) {
          uVar12 = 1;
          goto LAB_1007b473b;
        }
        lVar16 = lVar16 + 1;
      } while ((int)lVar16 < *(int *)(param_1 + 0x28));
    }
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    lVar16 = 0;
    do {
      plVar5 = *(long **)(*(long *)(param_1 + 0x30) + lVar16 * 8);
      if (plVar5 == (long *)0x0) {
        *(undefined8 *)(*plVar3 + lVar16 * 8) = 0;
      }
      else {
        local_40 = 0;
        local_38 = 0;
        local_34 = -0x80000000;
        (**(code **)(*plVar5 + 0x30))(plVar5,&local_40);
        iVar4 = local_38;
        local_50 = 0;
        local_48 = 0;
        local_44 = -0x80000000;
        if (0 < local_38) {
          FUN_1007fb270(&DAT_103b87f60,&local_50,local_38,8);
          lVar11 = 0;
          do {
            lVar10 = -1;
            if (0 < *(int *)(param_1 + 0x18)) {
              lVar17 = 0;
              do {
                if (*(long *)(*(long *)(param_1 + 0x10) + lVar17 * 8) ==
                    *(long *)(local_40 + lVar11 * 8)) {
                  lVar10 = lVar17;
                  break;
                }
                lVar17 = lVar17 + 1;
              } while ((int)lVar17 < *(int *)(param_1 + 0x18));
            }
            *(undefined8 *)(local_50 + lVar11 * 8) = *(undefined8 *)(*plVar1 + lVar10 * 8);
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 != iVar4);
        }
        local_48 = iVar4;
        local_60 = 0;
        local_58 = 0;
        local_54 = -0x80000000;
        (**(code **)(*plVar5 + 0x38))(plVar5,&local_60);
        iVar4 = local_58;
        local_70 = 0;
        local_68 = 0;
        local_64 = -0x80000000;
        if (0 < local_58) {
          FUN_1007fb270(&DAT_103b87f60,&local_70,local_58,8);
          lVar11 = 0;
          do {
            lVar10 = -1;
            if (0 < *(int *)(param_1 + 0x48)) {
              lVar17 = 0;
              do {
                if (*(long *)(*(long *)(param_1 + 0x40) + lVar17 * 8) ==
                    *(long *)(local_60 + lVar11 * 8)) {
                  lVar10 = lVar17;
                  break;
                }
                lVar17 = lVar17 + 1;
              } while ((int)lVar17 < *(int *)(param_1 + 0x48));
            }
            *(undefined8 *)(local_70 + lVar11 * 8) = *(undefined8 *)(*plVar2 + lVar10 * 8);
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 != iVar4);
        }
        local_68 = iVar4;
        uVar9 = (**(code **)(*plVar5 + 0x48))(plVar5,&local_50,&local_70);
        *(undefined8 *)(*plVar3 + lVar16 * 8) = uVar9;
        local_68 = 0;
        if (-1 < local_64) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 << 3);
        }
        local_70 = 0;
        local_64 = 0x80000000;
        local_58 = 0;
        if (-1 < local_54) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_60,local_54 << 3);
        }
        local_60 = 0;
        local_54 = 0x80000000;
        local_48 = 0;
        if (-1 < local_44) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 3);
        }
        local_50 = 0;
        local_44 = 0x80000000;
        local_38 = 0;
        if (-1 < local_34) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,local_34 << 3);
        }
      }
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < *(int *)(param_1 + 0x38));
  }
  return puVar8;
}

