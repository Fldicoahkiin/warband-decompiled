// rglMesh_lod::deform_to_time(float const&)  Linux 0x1055e40

/* rglMesh_lod::deform_to_time(float const&) */

void __thiscall rglMesh_lod::deform_to_time(rglMesh_lod *this,float *param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  
  plVar2 = *(long **)(this + 8);
  for (plVar5 = *(long **)this; plVar5 < plVar2; plVar5 = plVar5 + 1) {
    lVar3 = *plVar5;
    cVar1 = *(char *)(lVar3 + 0x231);
    lVar4 = lVar3;
    while (cVar1 == '\0') {
      lVar4 = *(long *)(lVar4 + 0xb0);
      cVar1 = *(char *)(lVar4 + 0x231);
    }
    if (0 < *(int *)(lVar4 + 0x270)) {
      fVar6 = (float)*(int *)(*(long *)(lVar4 + 0x268) + -4 + (long)*(int *)(lVar4 + 0x270) * 4);
      if (*param_1 <= fVar6) {
        fVar6 = *param_1;
      }
      *(float *)(lVar3 + 0x25c) = fVar6;
    }
  }
  return;
}

