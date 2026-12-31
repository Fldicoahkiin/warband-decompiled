// hkBinaryPackfileReader::getClassNameRegistry() const  macOS 0x100092b40

long FUN_100092b40(long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  void *pvVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  undefined *puVar15;
  uint uVar16;
  undefined *puVar17;
  long local_40;
  int local_38;
  int iStack_34;
  
  lVar14 = param_1[0x1e];
  if (lVar14 == 0) {
    pcVar8 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
    lVar14 = 0;
    if (pcVar8 != (char *)0x0) {
      pcVar9 = (char *)FUN_1008495e0();
      iVar7 = _strcmp(pcVar9,pcVar8);
      if (iVar7 == 0) {
        lVar10 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
      }
      else {
        lVar10 = thunk_FUN_10024a810(DAT_103968640,pcVar8);
      }
      lVar14 = 0;
      if (lVar10 != 0) {
        pvVar11 = _pthread_getspecific(DAT_103b88b88);
        plVar12 = (long *)(**(code **)(**(long **)((long)pvVar11 + 0x58) + 0x10))
                                    (*(long **)((long)pvVar11 + 0x58),0x38);
        FUN_1008633b0(plVar12,0);
        if ((plVar12 != (long *)0x0) && (0xffff < *(uint *)(plVar12 + 1))) {
          do {
            uVar1 = *(uint *)(plVar12 + 1);
            cVar6 = _OSAtomicCompareAndSwap32
                              (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar12 + 1);
          } while (cVar6 == '\0');
        }
        plVar3 = (long *)param_1[0x1e];
        if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
          do {
            uVar1 = *(uint *)(plVar3 + 1);
            uVar16 = uVar1 + 0xffff & 0xffff;
            cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar16,plVar3 + 1);
          } while (cVar6 == '\0');
          if (uVar16 == 0) {
            (**(code **)(*plVar3 + 0x20))(plVar3);
          }
        }
        param_1[0x1e] = (long)plVar12;
        if (0xffff < *(uint *)(plVar12 + 1)) {
          do {
            uVar1 = *(uint *)(plVar12 + 1);
            uVar16 = uVar1 + 0xffff & 0xffff;
            cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar16,plVar12 + 1);
          } while (cVar6 == '\0');
          if (uVar16 == 0) {
            (**(code **)(*plVar12 + 0x20))(plVar12);
          }
        }
        if ((param_1[0x1d] == 0) || (*(int *)(param_1[0x1d] + 0x58) == 0)) {
          local_40 = 0;
          local_38 = 0;
          iStack_34 = -0x80000000;
          FUN_100092820(param_1,&local_40);
          if (0 < local_38) {
            iVar7 = 0;
            lVar14 = 0;
            do {
              uVar4 = *(undefined8 *)(local_40 + lVar14);
              uVar2 = *(undefined4 *)(param_1[6] + 0xc);
              uVar13 = (**(code **)(*param_1 + 0x60))(param_1);
              FUN_10059fb30(uVar4,uVar2,uVar13,param_1 + 2);
              plVar12 = (long *)param_1[0x1e];
              pcVar5 = *(code **)(*plVar12 + 0x48);
              uVar13 = FUN_10080e230(uVar4);
              (*pcVar5)(plVar12,uVar4,uVar13);
              lVar14 = lVar14 + 0x10;
              iVar7 = iVar7 + 1;
            } while (iVar7 < local_38);
            iVar7 = *(int *)(param_1[6] + 0xc);
            if (iVar7 == 1) {
              puVar15 = &DAT_103b8a300;
              puVar17 = &DAT_103b8a260;
            }
            else {
              puVar15 = &DAT_103b88a08;
              if (iVar7 < 8) {
                puVar15 = PTR_DAT_100c107c0;
              }
              puVar17 = &DAT_103b89b00;
              if (iVar7 < 8) {
                puVar17 = PTR_DAT_100c107c8;
              }
            }
            (**(code **)(*(long *)param_1[0x1e] + 0x48))((long *)param_1[0x1e],puVar17,0);
            (**(code **)(*(long *)param_1[0x1e] + 0x48))((long *)param_1[0x1e],puVar15,0);
            (**(code **)(*(long *)param_1[0x1e] + 0x48))((long *)param_1[0x1e],&DAT_103b87ed0,0);
            (**(code **)(*(long *)param_1[0x1e] + 0x48))((long *)param_1[0x1e],&DAT_103b87db0,0);
          }
          local_38 = 0;
          if (-1 < iStack_34) {
            (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,iStack_34 << 4);
          }
          local_40 = 0;
          iStack_34 = 0x80000000;
        }
        else {
          iVar7 = 0;
          FUN_100863620(param_1[0x1e],0);
          plVar12 = (long *)(**(code **)(*param_1 + 0x48))(param_1);
          if (0 < (int)plVar12[1]) {
            lVar14 = 0;
            do {
              uVar4 = *(undefined8 *)(*plVar12 + 8 + lVar14);
              FUN_100092f00(param_1[0x1e],uVar4);
              FUN_100092fa0(param_1[0x1e],*(undefined8 *)(*plVar12 + lVar14),uVar4,1);
              lVar14 = lVar14 + 0x10;
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)plVar12[1]);
          }
        }
        FUN_100863620(param_1[0x1e],lVar10);
        lVar14 = param_1[0x1e];
      }
    }
  }
  return lVar14;
}

