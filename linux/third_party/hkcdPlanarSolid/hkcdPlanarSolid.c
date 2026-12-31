// hkcdPlanarSolid::hkcdPlanarSolid(hkcdPlanarGeometryPlanesCollection const*, int, hkcdPlanarEntityDebugger*)  Linux 0x114bd80

/* hkcdPlanarSolid::hkcdPlanarSolid(hkcdPlanarGeometryPlanesCollection const*, int,
   hkcdPlanarEntityDebugger*) */

void __thiscall
hkcdPlanarSolid::hkcdPlanarSolid
          (hkcdPlanarSolid *this,hkcdPlanarGeometryPlanesCollection *param_1,int param_2,
          hkcdPlanarEntityDebugger *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  if ((param_3 != (hkcdPlanarEntityDebugger *)0x0) && (*(short *)(param_3 + 10) != 0)) {
    FUN_0114bbf0(param_3);
  }
  *(hkcdPlanarEntityDebugger **)(this + 0x10) = param_3;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarSolid_0196e030;
  if ((param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    FUN_0114bbf0(param_1);
  }
  *(hkcdPlanarGeometryPlanesCollection **)(this + 0x20) = param_1;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0x80000000;
  puVar2[4] = 0;
  *puVar2 = &PTR__NodeStorage_0196dd10;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined4 *)((long)puVar2 + 0x2c) = 0x80000000;
  *(undefined4 *)(puVar2 + 6) = 0xffffffff;
  puVar1 = *(undefined8 **)(this + 0x18);
  if (((puVar1 != (undefined8 *)0x0) && (puVar2 != puVar1)) && (*(short *)((long)puVar1 + 10) != 0))
  {
    FUN_0114bb30();
  }
  *(undefined8 **)(this + 0x18) = puVar2;
  return;
}

