// Agent::show_head()  Linux 0x109c370

/* Agent::show_head() */

void __thiscall Agent::show_head(Agent *this)

{
  long lVar1;
  
  if (*(long *)(this + 0x870) != 0) {
    *(undefined4 *)(*(long *)(this + 0x870) + 0x108) = 0xffff;
  }
  if (*(long *)(this + 0x878) != 0) {
    *(undefined4 *)(*(long *)(this + 0x878) + 0x108) = 0xffff;
  }
  if (*(long *)(this + 0x880) != 0) {
    *(undefined4 *)(*(long *)(this + 0x880) + 0x108) = 0xffff;
  }
  if (*(long *)(this + 0x888) != 0) {
    *(undefined4 *)(*(long *)(this + 0x888) + 0x108) = 0xffff;
  }
  if (*(long *)(this + 0x918) != 0) {
    *(undefined4 *)(*(long *)(this + 0x918) + 0x108) = 0xffff;
  }
  lVar1 = *(long *)(this + 0x890);
  if ((((lVar1 != 0) && (-1 < *(int *)(this + 0x9cc))) &&
      ((*(ulong *)((long)*(int *)(this + 0x9cc) * 0xd28 + item_kinds + 0xcb0) & 0x8080000000) != 0))
     && (0x17 < (ulong)(*(long *)(lVar1 + 0x50) - *(long *)(lVar1 + 0x48)))) {
    *(undefined4 *)(*(long *)(*(long *)(lVar1 + 0x48) + 0x10) + 0x2b8) = 0xffff;
  }
  return;
}

