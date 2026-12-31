// hkcdPlanarSolid::hkcdPlanarSolid(hkcdPlanarSolid::NodeStorage*, hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::NodeIdDiscriminant>, hkcdPlanarGeometryPlanesCollection const*, hkcdPlanarEntityDebugger*)  Linux 0x114be80

/* hkcdPlanarSolid::hkcdPlanarSolid(hkcdPlanarSolid::NodeStorage*, hkHandle<unsigned int,
   4294967295u, hkcdPlanarSolid::NodeIdDiscriminant>, hkcdPlanarGeometryPlanesCollection const*,
   hkcdPlanarEntityDebugger*) */

void __thiscall
hkcdPlanarSolid::hkcdPlanarSolid
          (hkcdPlanarSolid *this,long param_1,undefined4 param_3,long param_4,long param_5)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  if ((param_5 != 0) && (*(short *)(param_5 + 10) != 0)) {
    FUN_0114bbf0(param_5);
  }
  *(long *)(this + 0x10) = param_5;
  *(undefined ***)this = &PTR__hkcdPlanarSolid_0196e030;
  if ((param_1 != 0) && (*(short *)(param_1 + 10) != 0)) {
    FUN_0114bbf0(param_1);
  }
  *(long *)(this + 0x18) = param_1;
  if ((param_4 != 0) && (*(short *)(param_4 + 10) != 0)) {
    FUN_0114bbf0(param_4);
  }
  *(long *)(this + 0x20) = param_4;
  *(undefined4 *)(this + 0x28) = param_3;
  return;
}

