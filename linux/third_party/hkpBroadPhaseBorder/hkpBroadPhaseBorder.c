// hkpBroadPhaseBorder::hkpBroadPhaseBorder(hkpWorld*, hkpWorldCinfo::BroadPhaseBorderBehaviour, hkBool)  Linux 0x1282ab0

/* hkpBroadPhaseBorder::hkpBroadPhaseBorder(hkpWorld*, hkpWorldCinfo::BroadPhaseBorderBehaviour,
   hkBool) */

void __thiscall
hkpBroadPhaseBorder::hkpBroadPhaseBorder
          (hkpBroadPhaseBorder *this,hkpWorld *param_1,undefined4 param_3,
          hkpBroadPhaseBorder param_4)

{
  hkpPhantomOverlapListener *phVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [12];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined1 auVar13 [12];
  undefined8 uVar14;
  hkpAabbPhantom *phVar15;
  undefined8 *in_FS_OFFSET;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  this[100] = param_4;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  *(hkpWorld **)(this + 0x28) = param_1;
  *(undefined ***)this = &PTR__hkpBroadPhaseBorder_019cc130;
  *(undefined ***)(this + 0x10) = &PTR__hkpBroadPhaseBorder_019cc198;
  *(undefined ***)(this + 0x18) = &PTR_collidableAddedCallback_019cc1c8;
  *(undefined ***)(this + 0x20) = &PTR__hkpBroadPhaseBorder_019cc1f8;
  *(undefined4 *)(this + 0x60) = param_3;
  do {
    uVar4 = *(uint *)(this + 8);
    LOCK();
    bVar16 = uVar4 == *(uint *)(this + 8);
    if (bVar16) {
      *(uint *)(this + 8) = uVar4 + 1 & 0xffff | uVar4 & 0xffff0000;
    }
    UNLOCK();
  } while (!bVar16);
  phVar1 = (hkpPhantomOverlapListener *)(this + 0x18);
  hkpWorld::addWorldDeletionListener
            (*(hkpWorld **)(this + 0x28),(hkpWorldDeletionListener *)(this + 0x10));
  hkpWorld::addWorldPostSimulationListener
            (*(hkpWorld **)(this + 0x28),(hkpWorldPostSimulationListener *)(this + 0x20));
  lVar5 = *(long *)(this + 0x28);
  pauVar2 = (undefined1 (*) [16])(lVar5 + 0x410);
  uVar4 = *(uint *)*pauVar2;
  uVar8 = *(undefined4 *)(lVar5 + 0x414);
  uVar12 = *(undefined8 *)*pauVar2;
  uVar9 = *(undefined4 *)(lVar5 + 0x418);
  uVar10 = *(undefined4 *)(lVar5 + 0x41c);
  auVar11 = *pauVar2;
  auVar18 = *pauVar2;
  local_38 = *pauVar2;
  auVar3 = *(undefined1 (*) [16])(lVar5 + 0x400);
  local_48._4_12_ = auVar3._4_12_;
  local_48._0_4_ = uVar4;
  plVar6 = (long *)*in_FS_OFFSET;
  phVar15 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*plVar6 + 0x58) + 0x10))(*(long **)(*plVar6 + 0x58),0x130);
  hkpAabbPhantom::hkpAabbPhantom(phVar15,(hkAabb *)local_48,0);
  phVar15[0x48] = (hkpAabbPhantom)0x3;
  hkpPhantom::addPhantomOverlapListener((hkpPhantom *)phVar15,phVar1);
  *(hkpAabbPhantom **)(this + 0x30) = phVar15;
  hkpWorld::addPhantom(param_1,(hkpPhantom *)phVar15);
  local_68 = auVar3._0_8_;
  uVar14 = local_68;
  uStack_60 = auVar3._8_8_;
  local_68._0_4_ = auVar3._0_4_;
  auVar7._4_8_ = uStack_60;
  auVar7._0_4_ = uVar8;
  auVar17._0_8_ = auVar7._0_8_ << 0x20;
  auVar17._8_4_ = uVar9;
  auVar17._12_4_ = uVar10;
  local_38._4_12_ = auVar17._4_12_;
  local_38._0_4_ = (undefined4)local_68;
  local_48 = auVar3;
  phVar15 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*plVar6 + 0x58) + 0x10))(*(long **)(*plVar6 + 0x58),0x130);
  hkpAabbPhantom::hkpAabbPhantom(phVar15,(hkAabb *)local_48,0);
  phVar15[0x48] = (hkpAabbPhantom)0x3;
  hkpPhantom::addPhantomOverlapListener((hkpPhantom *)phVar15,phVar1);
  *(hkpAabbPhantom **)(this + 0x38) = phVar15;
  hkpWorld::addPhantom(param_1,(hkpPhantom *)phVar15);
  local_68._4_4_ = auVar3._4_4_;
  uStack_60._0_4_ = auVar3._8_4_;
  uStack_60._4_4_ = auVar3._12_4_;
  local_48._4_4_ = uVar8;
  local_48._0_4_ = (undefined4)local_68;
  local_48._8_4_ = (undefined4)uStack_60;
  local_48._12_4_ = uVar10;
  local_38 = auVar18;
  phVar15 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*plVar6 + 0x58) + 0x10))(*(long **)(*plVar6 + 0x58),0x130);
  hkpAabbPhantom::hkpAabbPhantom(phVar15,(hkAabb *)local_48,0);
  phVar15[0x48] = (hkpAabbPhantom)0x3;
  hkpPhantom::addPhantomOverlapListener((hkpPhantom *)phVar15,phVar1);
  *(hkpAabbPhantom **)(this + 0x40) = phVar15;
  hkpWorld::addPhantom(param_1,(hkpPhantom *)phVar15);
  auVar18._4_4_ = 0;
  auVar18._0_4_ = uVar4;
  auVar18._8_4_ = uVar9;
  auVar18._12_4_ = 0;
  auVar13._4_8_ = 0;
  auVar13._0_4_ = local_68._4_4_;
  auVar19._0_12_ = auVar13 << 0x20;
  auVar19._12_4_ = uStack_60._4_4_;
  local_38 = auVar18 | auVar19;
  local_48 = auVar3;
  phVar15 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*plVar6 + 0x58) + 0x10))(*(long **)(*plVar6 + 0x58),0x130);
  hkpAabbPhantom::hkpAabbPhantom(phVar15,(hkAabb *)local_48,0);
  phVar15[0x48] = (hkpAabbPhantom)0x3;
  hkpPhantom::addPhantomOverlapListener((hkpPhantom *)phVar15,phVar1);
  *(hkpAabbPhantom **)(this + 0x48) = phVar15;
  hkpWorld::addPhantom(param_1,(hkpPhantom *)phVar15);
  local_48._8_4_ = uVar9;
  local_48._0_8_ = uVar14;
  local_38 = auVar11;
  phVar15 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*plVar6 + 0x58) + 0x10))(*(long **)(*plVar6 + 0x58),0x130);
  hkpAabbPhantom::hkpAabbPhantom(phVar15,(hkAabb *)local_48,0);
  phVar15[0x48] = (hkpAabbPhantom)0x3;
  hkpPhantom::addPhantomOverlapListener((hkpPhantom *)phVar15,phVar1);
  *(hkpAabbPhantom **)(this + 0x50) = phVar15;
  hkpWorld::addPhantom(param_1,(hkpPhantom *)phVar15);
  local_38._8_4_ = (undefined4)uStack_60;
  local_38._0_8_ = uVar12;
  local_38._12_4_ = uStack_60._4_4_;
  local_48 = auVar3;
  phVar15 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*plVar6 + 0x58) + 0x10))(*(long **)(*plVar6 + 0x58),0x130);
  hkpAabbPhantom::hkpAabbPhantom(phVar15,(hkAabb *)local_48,0);
  phVar15[0x48] = (hkpAabbPhantom)0x3;
  hkpPhantom::addPhantomOverlapListener((hkpPhantom *)phVar15,phVar1);
  *(hkpAabbPhantom **)(this + 0x58) = phVar15;
  hkpWorld::addPhantom(param_1,(hkpPhantom *)phVar15);
  return;
}

