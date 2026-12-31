// hkDataWorld::addClassMemberTypeExpression(hkDataClass&, char const*, char const*, char const*, void const*)  Linux 0x134bdd0

/* hkDataWorld::addClassMemberTypeExpression(hkDataClass&, char const*, char const*, char const*,
   void const*) */

void __thiscall
hkDataWorld::addClassMemberTypeExpression
          (hkDataWorld *this,hkDataClass *param_1,char *param_2,char *param_3,char *param_4,
          void *param_5)

{
  hkTypeManager *this_00;
  long lVar1;
  long in_FS_OFFSET;
  char *local_d8;
  undefined4 local_d0;
  uint local_cc;
  char local_c8 [136];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (hkTypeManager *)(**(code **)(*(long *)this + 0x68))();
  if (param_4 == (char *)0x0) {
    lVar1 = hkTypeManager::parseTypeExpression(this_00,param_3);
  }
  else {
    local_d8 = local_c8;
    local_cc = 0x80000080;
    local_d0 = 1;
    local_c8[0] = '\0';
    hkStringBuf::append((hkStringBuf *)&local_d8,param_3,-1);
    hkStringBuf::append((hkStringBuf *)&local_d8,"C",-1);
    hkStringBuf::append((hkStringBuf *)&local_d8,param_4,-1);
    hkStringBuf::append((hkStringBuf *)&local_d8,";",-1);
    lVar1 = hkTypeManager::parseTypeExpression(this_00,local_d8);
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
    }
  }
  if (lVar1 != 0) {
    (**(code **)(*(long *)this + 0x90))(this,param_1,param_2,lVar1,param_5);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

