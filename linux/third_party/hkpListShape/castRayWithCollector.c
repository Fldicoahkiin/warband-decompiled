// hkpListShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x120a730

/* hkpListShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpListShape::castRayWithCollector
          (hkpListShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *in_FS_OFFSET;
  long *local_58;
  uint local_50;
  undefined8 local_48;
  hkpCdBody *local_40;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcList";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    iVar5 = *(int *)(this + 0x30);
    if (0 < iVar5) {
      uVar7 = 0;
      do {
        uVar6 = (uint)uVar7;
        if ((0xff < uVar6) ||
           ((*(uint *)(this + (uVar7 >> 5 & 0x7ffffff) * 4 + 0x60) & 1 << ((byte)uVar7 & 0x1f)) != 0
           )) {
          local_58 = *(long **)(uVar7 * 0x20 + *(long *)(this + 0x28));
          local_48 = *(undefined8 *)(param_2 + 0x10);
          local_50 = uVar6;
          local_40 = param_2;
          (**(code **)(*local_58 + 0x40))(local_58,param_1,&local_58,param_3);
          iVar5 = *(int *)(this + 0x30);
        }
        uVar7 = uVar7 + 1;
      } while ((int)(uVar6 + 1) < iVar5);
    }
  }
  else {
    iVar5 = *(int *)(this + 0x30);
    uVar7 = 0;
    if (0 < iVar5) {
      do {
        while ((uVar6 = (uint)uVar7, 0xff < uVar6 ||
               ((*(uint *)(this + (uVar7 >> 5 & 0x7ffffff) * 4 + 0x60) & 1 << ((byte)uVar7 & 0x1f))
                != 0))) {
          cVar4 = (**(code **)**(undefined8 **)(param_1 + 0x28))
                            (*(undefined8 **)(param_1 + 0x28),param_1,this + 0x18,uVar7 & 0xffffffff
                            );
          if (cVar4 != '\0') {
            local_58 = *(long **)(uVar7 * 0x20 + *(long *)(this + 0x28));
            local_48 = *(undefined8 *)(param_2 + 0x10);
            local_50 = uVar6;
            local_40 = param_2;
            (**(code **)(*local_58 + 0x40))(local_58,param_1,&local_58,param_3);
          }
          iVar5 = *(int *)(this + 0x30);
          uVar7 = uVar7 + 1;
          if (iVar5 <= (int)(uVar6 + 1)) goto LAB_0120a843;
        }
        uVar7 = uVar7 + 1;
      } while ((int)(uVar6 + 1) < iVar5);
    }
  }
LAB_0120a843:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

