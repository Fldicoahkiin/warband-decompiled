// hkpStaticCompoundShape::getCollisionFilterInfo(unsigned int) const  Linux 0x12e9650

/* hkpStaticCompoundShape::getCollisionFilterInfo(unsigned int) const */

uint __thiscall
hkpStaticCompoundShape::getCollisionFilterInfo(hkpStaticCompoundShape *this,uint param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar2 + 8);
  if (puVar7 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar7 = "TtSCS::getCollisionFilterInfo";
    uVar3 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar3;
    puVar7 = puVar7 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar7;
  }
  uVar1 = *(uint *)(this + 0x2c);
  uVar4 = 0;
  lVar6 = (long)(int)(param_1 >> ((byte)this[0x28] & 0x1f)) * 0x50 + *(long *)(this + 0x30);
  if ((*(int *)(lVar6 + 0x3c) != 0) && ((*(byte *)(lVar6 + 0xc) & 1) == 0)) {
    plVar5 = (long *)(**(code **)(**(long **)(lVar6 + 0x30) + 0x80))();
    uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5,uVar1 & param_1);
    puVar7 = *(undefined8 **)(lVar2 + 8);
    uVar4 = uVar4 & *(uint *)(lVar6 + 0x3c);
  }
  uVar1 = *(uint *)(lVar6 + 0x38);
  if (puVar7 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar7 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar3;
    *(undefined8 **)(lVar2 + 8) = puVar7 + 2;
  }
  return uVar1 | uVar4;
}

