// FUN_010fc920  Linux 0x10fc920

undefined8 FUN_010fc920(long param_1,Entry *param_2)

{
  char *__filename;
  bool bVar1;
  char cVar2;
  int iVar3;
  dirent *pdVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  DIR *__dirp;
  long in_FS_OFFSET;
  stat sStack_168;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  uint uStack_cc;
  long lStack_40;
  
  lStack_40 = *(long *)(in_FS_OFFSET + 0x28);
  __dirp = *(DIR **)(param_1 + 0x28);
  do {
    if (__dirp == (DIR *)0x0) {
LAB_010fca71:
      uVar6 = 0;
LAB_010fca73:
      if (lStack_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar6;
    }
    pdVar4 = readdir(__dirp);
    if (pdVar4 == (dirent *)0x0) {
      closedir(*(DIR **)(param_1 + 0x28));
      *(undefined8 *)(param_1 + 0x28) = 0;
      goto LAB_010fca71;
    }
    cVar2 = hkFileSystem::Iterator::nameAcceptable
                      (pdVar4->d_name,(char *)(*(ulong *)(param_1 + 0x20) & 0xfffffffffffffffe));
    if (cVar2 != '\0') {
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      bVar1 = true;
      hkStringBuf::hkStringBuf((hkStringBuf *)&uStack_d8,(hkStringPtr *)(param_1 + 0x18));
      puVar5 = (undefined8 *)
               hkStringBuf::pathAppend
                         ((hkStringBuf *)&uStack_d8,pdVar4->d_name,(char *)0x0,(char *)0x0);
      __filename = (char *)*puVar5;
      iVar3 = __xstat(1,__filename,&sStack_168);
      if (iVar3 == 0) {
        cVar2 = '\x02';
        if ((sStack_168.st_mode & 0xf000) != 0x4000) {
          cVar2 = ((sStack_168.st_mode & 0xf000) != 0x8000) * '\x03' + '\x01';
        }
        hkFileSystem::Entry::setAll
                  (param_2,uVar6,__filename,cVar2,
                   sStack_168.st_mtim.tv_sec * 1000000000 + sStack_168.st_mtim.tv_nsec,
                   sStack_168.st_size);
        bVar1 = false;
      }
      uStack_d0 = 0;
      if (-1 < (int)uStack_cc) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,uStack_d8,uStack_cc & 0x3fffffff);
      }
      if (!bVar1) {
        uVar6 = 1;
        goto LAB_010fca73;
      }
    }
    __dirp = *(DIR **)(param_1 + 0x28);
  } while( true );
}

