// hkPosixFileSystem::createIterator(char const*, char const*)  Linux 0x10fc380

/* hkPosixFileSystem::createIterator(char const*, char const*) */

undefined8 * __thiscall
hkPosixFileSystem::createIterator(hkPosixFileSystem *this,char *param_1,char *param_2)

{
  undefined8 uVar1;
  DIR *pDVar2;
  undefined8 *puVar3;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = hkString::strLen(param_1);
  if ((int)uVar1 == 0) {
    param_1 = ".";
  }
  pDVar2 = opendir(param_1);
  puVar3 = (undefined8 *)0x0;
  if (pDVar2 != (DIR *)0x0) {
    puVar3 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *(undefined4 *)(puVar3 + 1) = 0xffff0001;
    puVar3[2] = this;
    *puVar3 = &PTR_FUN_0196c310;
    hkStringPtr::hkStringPtr((hkStringPtr *)(puVar3 + 3),param_1);
    hkStringPtr::hkStringPtr((hkStringPtr *)(puVar3 + 4),param_2);
    puVar3[5] = pDVar2;
  }
  return puVar3;
}

