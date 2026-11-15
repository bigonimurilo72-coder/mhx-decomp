// FUN_08929fe8 @ 08929fe8 (size 80)

int FUN_08929fe8(char *param_1)

{
  if (*param_1 != 'C') {
    return -1;
  }
  if (param_1[1] == 'P') {
    if (param_1[2] == 'K') {
      return (byte)param_1[3] - 0x30;
    }
    return -1;
  }
  return -1;
}

