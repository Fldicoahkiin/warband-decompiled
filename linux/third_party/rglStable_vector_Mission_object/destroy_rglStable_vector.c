// rglStable_vector<Mission_object>::~rglStable_vector()  Linux 0xf112c0

/* rglStable_vector<Mission_object>::~rglStable_vector() */

void __thiscall
rglStable_vector<Mission_object>::~rglStable_vector(rglStable_vector<Mission_object> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x20);
  if (plVar3 < *(long **)(this + 0x28)) {
    do {
      puVar1 = (undefined8 *)*plVar3;
      if (puVar1 != (undefined8 *)0x0) {
        puVar2 = puVar1 + puVar1[-1] * 0x57;
        while (puVar1 != puVar2) {
          puVar2 = puVar2 + -0x57;
          (**(code **)*puVar2)(puVar2);
        }
        operator_delete__(puVar1 + -1);
      }
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    } while (plVar3 < *(long **)(this + 0x28));
    plVar3 = *(long **)(this + 0x20);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  if (plVar3 != (long *)0x0) {
    ::operator_delete(plVar3);
  }
  if (*(void **)(this + 8) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 8));
  return;
}

