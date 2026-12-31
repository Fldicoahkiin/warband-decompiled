// rglAI_mesh_face::set_edge(int const&, rglAI_mesh_edge*)  Linux 0x1003a20

/* rglAI_mesh_face::set_edge(int const&, rglAI_mesh_edge*) */

void __thiscall
rglAI_mesh_face::set_edge(rglAI_mesh_face *this,int *param_1,rglAI_mesh_edge *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = (long)*param_1;
  lVar2 = *(long *)(this + lVar4 * 8);
  if (lVar2 != 0) {
    if (this == *(rglAI_mesh_face **)(lVar2 + 0x18)) {
      *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + -1;
      uVar3 = *(undefined8 *)(lVar2 + 0x20);
      lVar4 = (long)*param_1;
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
    }
    else if (this == *(rglAI_mesh_face **)(lVar2 + 0x20)) {
      *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + -1;
      *(undefined8 *)(lVar2 + 0x20) = 0;
      lVar4 = (long)*param_1;
    }
    *(undefined8 *)(this + lVar4 * 8) = 0;
  }
  if (param_2 != (rglAI_mesh_edge *)0x0) {
    iVar1 = *(int *)(param_2 + 0x28);
    *(rglAI_mesh_edge **)(this + lVar4 * 8) = param_2;
    *(rglAI_mesh_face **)(param_2 + (long)iVar1 * 8 + 0x18) = this;
    *(int *)(param_2 + 0x28) = iVar1 + 1;
  }
  return;
}

