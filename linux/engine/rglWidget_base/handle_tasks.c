// rglWidget_base::handle_tasks()  Linux 0xdcbb20

/* rglWidget_base::handle_tasks() */

void __thiscall rglWidget_base::handle_tasks(rglWidget_base *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(uint *)(this + 0xe0) & *(uint *)(this + 0xdc)) == 0) goto LAB_00dcbb68;
  uVar1 = *(uint *)(this + 0xe4);
  iVar2 = *(int *)(this + 0x2f8);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) goto LAB_00dcbb48;
    iVar3 = *(int *)(this + 0x2fc);
    iVar2 = iVar2 + -1;
    *(int *)(this + 0x2f8) = iVar2;
    if (iVar3 <= iVar2) goto LAB_00dcbb52;
LAB_00dcbb90:
    *(int *)(this + 0x2f8) = iVar3;
  }
  else {
    iVar2 = iVar2 + 1;
    *(int *)(this + 0x2f8) = iVar2;
LAB_00dcbb48:
    iVar3 = *(int *)(this + 0x2fc);
    if (iVar2 < iVar3) goto LAB_00dcbb90;
LAB_00dcbb52:
    iVar3 = *(int *)(this + 0x300);
    if (iVar3 < iVar2) goto LAB_00dcbb90;
  }
  if ((uVar1 & 3) != 0) {
    DAT_020b5079 = 1;
  }
LAB_00dcbb68:
  *(undefined4 *)(this + 0xdc) = 0;
  return;
}

