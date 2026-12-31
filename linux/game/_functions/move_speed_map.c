// move_speed_map(float, float)  Linux 0x1084730

/* move_speed_map(float, float) */

float move_speed_map(float param_1,float param_2)

{
  return (param_1 * (1.5 - (1.0 - param_2) * param_1)) / 1.5;
}

