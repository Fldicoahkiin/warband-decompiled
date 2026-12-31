// rglHash_vector<Party>::~rglHash_vector()  Linux 0xf08d90

/* rglHash_vector<Party>::~rglHash_vector() */

void __thiscall rglHash_vector<Party>::~rglHash_vector(rglHash_vector<Party> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x138d8);
  if (plVar3 < *(long **)(this + 0x138e0)) {
    do {
      puVar1 = (undefined8 *)*plVar3;
      if (puVar1 != (undefined8 *)0x0) {
        puVar2 = puVar1 + puVar1[-1] * 0xbc2;
        while (puVar1 != puVar2) {
          puVar2 = puVar2 + -0xbc2;
          (**(code **)*puVar2)(puVar2);
        }
        operator_delete__(puVar1 + -1);
      }
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    } while (plVar3 < *(long **)(this + 0x138e0));
    plVar3 = *(long **)(this + 0x138d8);
  }
  if (plVar3 != (long *)0x0) {
    ::operator_delete(plVar3);
  }
  if (*(void **)(this + 0x138c0) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 0x138c0));
  return;
}

