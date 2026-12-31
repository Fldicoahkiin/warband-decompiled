// FUN_1007f2630  macOS 0x1007f2630

undefined8 FUN_1007f2630(long param_1,undefined8 param_2)

{
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x1580) = param_2;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return 0;
}

