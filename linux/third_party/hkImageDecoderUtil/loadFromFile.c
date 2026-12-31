// hkImageDecoderUtil::loadFromFile(char const*)  Linux 0x11dd720

/* hkImageDecoderUtil::loadFromFile(char const*) */

undefined8 hkImageDecoderUtil::loadFromFile(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  hkIstream ahStack_d8 [32];
  undefined8 local_b8;
  undefined4 local_b0;
  uint local_ac;
  long local_20;
  
  uVar3 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkIstream::hkIstream(ahStack_d8,param_1);
  cVar1 = hkIstream::isOk(ahStack_d8);
  if (cVar1 != '\0') {
    hkStringBuf::hkStringBuf((hkStringBuf *)&local_b8,param_1);
    hkStringBuf::lowerCase((hkStringBuf *)&local_b8);
    iVar2 = hkStringBuf::endsWith((hkStringBuf *)&local_b8,"tga");
    if (iVar2 != 0) {
      uVar3 = hkTgaImageDecoder::load(ahStack_d8);
    }
    local_b0 = 0;
    if (-1 < (int)local_ac) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_b8,local_ac & 0x3fffffff);
    }
    local_b8 = 0;
    local_ac = 0x80000000;
  }
  hkIstream::~hkIstream(ahStack_d8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

