// FUN_006d7eb0  Windows 0x6d7eb0

float10 FUN_006d7eb0(float param_1)

{
  int in_EAX;
  
  return (float10)(param_1 * param_1 *
                   (*(float *)(in_EAX + 0xe0) * *(float *)(in_EAX + 0xe0) +
                    *(float *)(in_EAX + 0xe4) * *(float *)(in_EAX + 0xe4) +
                   *(float *)(in_EAX + 0xe8) * *(float *)(in_EAX + 0xe8)) +
                  *(float *)(in_EAX + 0xd0) * *(float *)(in_EAX + 0xd0) +
                  *(float *)(in_EAX + 0xd4) * *(float *)(in_EAX + 0xd4) +
                  *(float *)(in_EAX + 0xd8) * *(float *)(in_EAX + 0xd8));
}

