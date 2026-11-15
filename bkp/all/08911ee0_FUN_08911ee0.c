// FUN_08911ee0 @ 08911ee0 (size 84)

void FUN_08911ee0(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  if ((param_2 & 1) == 0) {
    *param_3 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
  }
  if ((param_2 & 2) == 0) {
    *param_4 = 0;
  }
  else {
    *param_4 = *(undefined4 *)(param_1 + 0x24);
  }
  if ((param_2 & 4) == 0) {
    *param_5 = 0;
    return;
  }
  *param_5 = *(undefined4 *)(param_1 + 0x28);
  return;
}

