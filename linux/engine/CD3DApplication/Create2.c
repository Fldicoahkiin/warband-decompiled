// CD3DApplication::Create2(void*)  Linux 0x10e12b0

/* CD3DApplication::Create2(void*) */

undefined8 CD3DApplication::Create2(void *param_1)

{
  DXUtil_Timer(1);
  if (*(code **)(*(long *)param_1 + 0x18) != OneTimeSceneInit) {
    (**(code **)(*(long *)param_1 + 0x18))(param_1);
  }
  Initialize3DEnvironment();
  (**(code **)(*(long *)param_1 + 0x80))(param_1,0);
  return 0;
}

