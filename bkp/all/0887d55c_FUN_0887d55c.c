// FUN_0887d55c @ 0887d55c (size 204)

void FUN_0887d55c(int param_1)

{
  byte bVar1;
  
  FUN_08804020();
  if (*(int *)(param_1 + 0x70) == 0) {
    bVar1 = *(byte *)(param_1 + 0x6a);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x34) = 0;
    bVar1 = *(byte *)(param_1 + 0x6a);
  }
  if (bVar1 == 0) {
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x78) - 10.0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else if ((bVar1 < 3) && (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x78) - 4.2)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

