// rglResource_manager::create_hlsl_techniques()  Linux 0xe38420

/* rglResource_manager::create_hlsl_techniques() */

void __thiscall rglResource_manager::create_hlsl_techniques(rglResource_manager *this)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x4a8);
  if (*(long **)(this + 0x4b0) != plVar3) {
    do {
      lVar1 = *plVar3;
      if (((*(byte *)(lVar1 + 0xaf) & 0x20) != 0) && (*(long *)(lVar1 + 0x378) == 0)) {
        uVar2 = add_technique(this,(rglString *)(lVar1 + 0x288));
        *(undefined8 *)(lVar1 + 0x378) = uVar2;
      }
      plVar3 = plVar3 + 1;
    } while (*(long **)(this + 0x4b0) != plVar3);
  }
  return;
}

