// rglInventory_slot_widget::handle_event(rglWindow_event)  Linux 0xed1fc0

/* rglInventory_slot_widget::handle_event(rglWindow_event) */

undefined8 __thiscall
rglInventory_slot_widget::handle_event(rglInventory_slot_widget *this,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  if (param_2 == 0x10) {
    if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
      *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
      uVar2 = 1;
    }
    else {
      uVar2 = 1;
      (**(code **)(*(long *)this + 0xc0))(this,0x10000);
    }
  }
  else {
    uVar2 = 0;
  }
  cVar1 = rglWidget_base::handle_event((rglWidget_base *)this,param_2);
  if (cVar1 != '\0') {
    uVar2 = 1;
  }
  return uVar2;
}

