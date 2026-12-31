// FUN_1007fc6b0  macOS 0x1007fc6b0

undefined8 FUN_1007fc6b0(long param_1,undefined8 param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  stat local_140;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_1 + 0x28) != 0) {
    do {
      lVar5 = _readdir();
      if (lVar5 == 0) {
        _closedir(*(undefined8 *)(param_1 + 0x28));
        *(undefined8 *)(param_1 + 0x28) = 0;
        break;
      }
      cVar3 = FUN_1007f4af0(lVar5 + 8,*(ulong *)(param_1 + 0x20) & 0xfffffffffffffffe);
      if (cVar3 != '\0') {
        FUN_10080f2d0(&local_140.st_gen,param_1 + 0x18);
        bVar2 = false;
        puVar6 = (undefined8 *)FUN_10080f920(&local_140.st_gen,lVar5 + 8,0,0);
        pcVar1 = (char *)*puVar6;
        uVar7 = *(undefined8 *)(param_1 + 0x10);
        iVar4 = _stat(pcVar1,&local_140);
        if (iVar4 == 0) {
          cVar3 = '\x02';
          if (((ushort)local_140.st_ino & 0xf000) != 0x4000) {
            cVar3 = (((ushort)local_140.st_ino & 0xf000) != 0x8000) * '\x03' + '\x01';
          }
          FUN_1007f4ab0(param_2,uVar7,pcVar1,cVar3,
                        local_140.st_atimespec.tv_nsec * 1000000000 + local_140.st_mtimespec.tv_sec,
                        local_140.st_ctimespec.tv_nsec);
          bVar2 = true;
        }
        local_140.st_qspare[0]._0_4_ = 0;
        if (-1 < (int)local_140.st_qspare[0]._4_4_) {
          (**(code **)(DAT_103b87f50 + 0x28))
                    (&DAT_103b87f50,local_140._120_8_,local_140.st_qspare[0]._4_4_ & 0x3fffffff);
        }
        local_140.st_gen = 0;
        local_140.st_lspare = 0;
        local_140.st_qspare[0]._4_4_ = 0x80000000;
        uVar7 = 1;
        if (bVar2) goto LAB_1007fc820;
      }
    } while (*(long *)(param_1 + 0x28) != 0);
  }
  uVar7 = 0;
LAB_1007fc820:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar7;
}

