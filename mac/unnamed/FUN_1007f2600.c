// FUN_1007f2600  macOS 0x1007f2600

undefined8 FUN_1007f2600(long param_1,undefined8 param_2)

{
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x1588) = param_2;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return 0;
}

