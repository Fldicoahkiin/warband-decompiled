// FUN_100594420  macOS 0x100594420

void FUN_100594420(undefined8 param_1,long param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  void *pvVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_50,param_1,"transitions");
  lVar7 = FUN_1007f3240(local_50);
  if (0 < *(int *)(lVar7 + 8)) {
    FUN_1007f31a0(local_60,param_2,"transitions");
    uVar9 = DAT_103ac9c88;
    uVar8 = FUN_10080e550(*(undefined8 *)(param_2 + 8),"transitions");
    uVar8 = FUN_1007fcdc0(uVar8);
    uVar9 = FUN_100594a70(uVar9,uVar8);
    FUN_1007f31a0(local_40,param_2,"transitions");
    puVar10 = (undefined8 *)FUN_1007f3250(local_40,0);
    *puVar10 = uVar9;
    pcVar4 = *(code **)(*param_3 + 0x38);
    uVar11 = FUN_1007f3240(local_40);
    (*pcVar4)(param_3,uVar9,uVar11);
    local_70 = uVar9;
    local_68 = uVar8;
    FUN_1007f31a0(local_80,&local_70,"transitions");
    uVar3 = *(uint *)(lVar7 + 8);
    puVar10 = (undefined8 *)FUN_1007f3240(local_80);
    *(uint *)(puVar10 + 1) = uVar3;
    *(uint *)((long)puVar10 + 0xc) = uVar3 | 0x80000000;
    if (0 < (int)uVar3) {
      uVar9 = FUN_1007f3370(local_80);
      iVar6 = FUN_1007fcd80(uVar9);
      pvVar12 = _pthread_getspecific(DAT_103b88b88);
      uVar9 = (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                        (*(long **)((long)pvVar12 + 0x58),iVar6 * uVar3);
      *puVar10 = uVar9;
      (**(code **)(*param_3 + 0x30))(param_3,uVar9,iVar6 * uVar3,7);
    }
    puVar10 = (undefined8 *)FUN_1007f3240(local_50);
    plVar13 = (long *)FUN_1007f3240(local_80);
    uVar9 = FUN_1007f3370(local_50);
    iVar6 = FUN_1007fcd80(uVar9);
    FUN_10080c4b0(*plVar13,*puVar10,*(int *)(puVar10 + 1) * iVar6);
    uVar9 = FUN_1007f3370(local_80);
    uVar9 = FUN_1007fcdc0(uVar9);
    lVar7 = FUN_10080e550(uVar9,"transition");
    uVar1 = *(ushort *)(lVar7 + 0x1e);
    lVar7 = FUN_10080e550(uVar9,"condition");
    if (0 < *(int *)(puVar10 + 1)) {
      uVar2 = *(ushort *)(lVar7 + 0x1e);
      iVar16 = 0;
      iVar14 = 0;
      do {
        lVar5 = *plVar13;
        lVar7 = (long)iVar16 + (ulong)uVar1;
        lVar15 = *(long *)(lVar5 + lVar7);
        if (lVar15 != 0) {
          (**(code **)(*param_3 + 0x38))(param_3,lVar15,lVar7 + lVar5);
        }
        lVar15 = (long)iVar16 + (ulong)uVar2;
        lVar7 = *(long *)(lVar5 + lVar15);
        if (lVar7 != 0) {
          (**(code **)(*param_3 + 0x38))(param_3,lVar7,lVar5 + lVar15);
        }
        iVar14 = iVar14 + 1;
        iVar16 = iVar16 + iVar6;
      } while (iVar14 < *(int *)(puVar10 + 1));
    }
  }
  return;
}

