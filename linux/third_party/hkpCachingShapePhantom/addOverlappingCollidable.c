// hkpCachingShapePhantom::addOverlappingCollidable(hkpCollidable*)  Linux 0x1283800

/* hkpCachingShapePhantom::addOverlappingCollidable(hkpCollidable*) */

void __thiscall
hkpCachingShapePhantom::addOverlappingCollidable
          (hkpCachingShapePhantom *this,hkpCollidable *param_1)

{
  long *plVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *in_FS_OFFSET;
  hkpCachingShapePhantom *local_c8;
  hkpCollidable *local_c0;
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  ulong local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long local_60;
  hkpCachingShapePhantom *local_58;
  long local_50;
  long local_48;
  undefined1 local_40;
  undefined1 local_3f;
  long local_38;
  
  if (*(long *)param_1 != 0) {
    local_b8 = local_b8 & 0xffffffff00000000;
    uVar2 = *(int *)(this + 0xd0) - 1;
    local_c8 = this;
    local_c0 = param_1;
    if (-1 < (int)uVar2) {
      lVar4 = (long)(int)uVar2 * 8;
      do {
        puVar5 = *(undefined8 **)(*(long *)(this + 200) + lVar4);
        if (puVar5 != (undefined8 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_c8);
        }
        lVar4 = lVar4 + -8;
      } while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
      if ((int)local_b8 != 0) {
        return;
      }
    }
    uVar2 = *(uint *)(this + 0x1a8);
    if (uVar2 == (*(uint *)(this + 0x1ac) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1a0,0x10);
      uVar2 = *(uint *)(this + 0x1a8);
    }
    *(uint *)(this + 0x1a8) = uVar2 + 1;
    puVar5 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(this + 0x1a0));
    plVar1 = *(long **)(*(long *)(this + 0x10) + 0xb8);
    local_50 = 0;
    local_c8 = (hkpCachingShapePhantom *)*plVar1;
    local_c0 = (hkpCollidable *)plVar1[1];
    local_b8 = CONCAT44((int)((ulong)plVar1[2] >> 0x20),(int)plVar1[2]);
    local_b0 = plVar1[3];
    local_a8 = plVar1[4];
    local_98 = plVar1[6];
    lStack_90 = plVar1[7];
    local_88 = plVar1[8];
    lStack_80 = plVar1[9];
    local_78 = plVar1[10];
    lStack_70 = plVar1[0xb];
    local_68 = plVar1[0xc];
    local_60 = plVar1[0xd];
    local_48 = plVar1[0x10];
    local_40 = (undefined1)plVar1[0x11];
    local_3f = *(undefined1 *)((long)plVar1 + 0x89);
    local_38 = plVar1[0x12];
    local_a0 = plVar1[5] & 0xffffffff00000000;
    local_58 = local_c8 + 0x2760;
    uVar3 = (**(code **)(local_c8 +
                        (ulong)(byte)local_c8[(ulong)*(byte *)(*(long *)param_1 + 0xc) + 0x2b0 +
                                              (ulong)*(byte *)(*(long *)(this + 0x20) + 0xc) * 0x23]
                        * 0x28 + 0xc48))(this + 0x20,param_1,&local_c8,0);
    puVar5[1] = param_1;
    *puVar5 = uVar3;
    this[0x1b0] = (hkpCachingShapePhantom)0x1;
    if (local_50 != 0) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_50,0x200);
      return;
    }
  }
  return;
}

