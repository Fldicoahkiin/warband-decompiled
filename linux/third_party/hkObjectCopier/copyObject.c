// hkObjectCopier::copyObject(void const*, hkClass const&, hkStreamWriter*, hkClass const&, hkRelocationInfo&)  Linux 0x1363e00

/* hkObjectCopier::copyObject(void const*, hkClass const&, hkStreamWriter*, hkClass const&,
   hkRelocationInfo&) */

bool __thiscall
hkObjectCopier::copyObject
          (hkObjectCopier *this,void *param_1,hkClass *param_2,hkStreamWriter *param_3,
          hkClass *param_4,hkRelocationInfo *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *extraout_RAX;
  void *extraout_RAX_00;
  uint uVar4;
  int iVar5;
  hkLifoAllocator *phVar6;
  undefined8 *in_FS_OFFSET;
  void *local_c8;
  int local_c0;
  uint local_bc;
  void *local_b8;
  int local_b0;
  void *local_a8;
  undefined4 local_a0;
  uint local_9c;
  void *local_98;
  int local_90;
  hkOArchive local_88 [32];
  undefined **local_68;
  undefined4 local_60;
  void **local_58;
  undefined8 *local_50;
  int local_48;
  int local_44;
  
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_bc = 0x80000000;
  local_b0 = 0x400;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_b8 = *(void **)(phVar6 + 0x18);
  if ((*(int *)(phVar6 + 0x10) < 0x400) || (*(ulong *)(phVar6 + 0x20) < (long)local_b8 + 0x400U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar6,0x400);
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_b8 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar6 + 0x18) = (long)local_b8 + 0x400U;
  }
  local_90 = 0x10;
  local_98 = *(void **)(phVar6 + 0x18);
  local_c8 = local_b8;
  local_bc = 0x80000400;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_9c = 0x80000000;
  if ((*(int *)(phVar6 + 0x10) < 0x80) || (*(ulong *)(phVar6 + 0x20) < (long)local_98 + 0x80U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar6,0x80);
    uVar4 = local_bc & 0x3fffffff;
    local_98 = extraout_RAX_00;
  }
  else {
    *(ulong *)(phVar6 + 0x18) = (long)local_98 + 0x80U;
    uVar4 = 0x400;
  }
  local_a8 = local_98;
  local_9c = 0x80000010;
  local_60 = 0xffff0001;
  local_58 = &local_c8;
  local_68 = &PTR__hkArrayStreamWriter_0196cc90;
  local_50 = &hkContainerHeapAllocator::s_alloc;
  local_44 = 1;
  iVar5 = local_c0 + 1;
  local_48 = local_c0;
  iVar2 = local_c0;
  if ((int)uVar4 < iVar5) {
    if (iVar5 <= (int)(uVar4 * 2)) {
      iVar5 = uVar4 * 2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,iVar5,1)
    ;
    iVar2 = *(int *)(local_58 + 1);
  }
  *(undefined1 *)((long)*local_58 + (long)iVar2) = 0;
  hkOArchive::hkOArchive(local_88,&local_68,this[0x18]);
  iVar2 = (**(code **)(*(long *)param_3 + 0x50))(param_3);
  saveBody(this,param_1,param_2,local_88,param_4,(hkLocalArray *)&local_a8);
  (**(code **)(*(long *)param_3 + 0x30))(param_3,local_c8,local_c0);
  FUN_01360ed0(param_3);
  hkArrayStreamWriter::clear((hkArrayStreamWriter *)&local_68);
  iVar5 = (**(code **)(*(long *)param_3 + 0x50))(param_3);
  saveExtras(this,param_1,param_2,local_88,param_4,iVar2,iVar5,param_5,(hkLocalArray *)&local_a8,0);
  (**(code **)(*(long *)param_3 + 0x30))(param_3,local_c8,local_c0);
  FUN_01360ed0(param_3);
  hkArrayStreamWriter::clear((hkArrayStreamWriter *)&local_68);
  cVar1 = hkOArchive::isOk(local_88);
  hkOArchive::~hkOArchive(local_88);
  local_68 = &PTR__hkArrayStreamWriter_0196cc90;
  if ((local_44 == 0) && (local_58 != (void **)0x0)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_58,0x10);
  }
  local_68 = &PTR__hkBaseObject_0196b1b0;
  uVar3 = 0;
  if (local_a8 != local_98) {
    uVar3 = local_a0;
  }
  uVar4 = local_90 + 0x7fU & 0xffffff80;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar6 + 0x18) != (long)(int)uVar4 + (long)local_98)) ||
     (local_98 == *(void **)(phVar6 + 0x28))) {
    local_a0 = uVar3;
    hkLifoAllocator::slowBlockFree(phVar6,local_98,uVar4);
  }
  else {
    *(void **)(phVar6 + 0x18) = local_98;
  }
  local_a0 = 0;
  if (-1 < (int)local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c & 0x3fffffff);
  }
  local_9c = 0x80000000;
  local_a8 = (void *)0x0;
  iVar2 = 0;
  if (local_c8 != local_b8) {
    iVar2 = local_c0;
  }
  uVar4 = local_b0 + 0x7fU & 0xffffff80;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar6 + 0x18) != (long)(int)uVar4 + (long)local_b8)) ||
     (local_b8 == *(void **)(phVar6 + 0x28))) {
    local_c0 = iVar2;
    hkLifoAllocator::slowBlockFree(phVar6,local_b8,uVar4);
  }
  else {
    *(void **)(phVar6 + 0x18) = local_b8;
  }
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc & 0x3fffffff);
  }
  return cVar1 == '\0';
}

