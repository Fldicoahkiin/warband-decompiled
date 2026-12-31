// std::vector<Mission_object, std::allocator<Mission_object>>::~vector()  Linux 0xf08a80

/* std::vector<Mission_object, std::allocator<Mission_object> >::~vector() */

void __thiscall
std::vector<Mission_object,std::allocator<Mission_object>>::~vector
          (vector<Mission_object,std::allocator<Mission_object>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(this + 8);
  puVar1 = *(undefined8 **)this;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar1 + 0x57;
      (**(code **)*puVar1)(puVar1);
      puVar1 = puVar2;
    } while (puVar3 != puVar2);
    puVar3 = *(undefined8 **)this;
  }
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  ::operator_delete(puVar3);
  return;
}

