// FUN_0887b660 @ 0887b660 (size 76)

void FUN_0887b660(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x6b);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x78) = 0x23;
    return;
  }
  if (bVar1 < 2) {
    *(undefined4 *)(param_1 + 0x78) = 0x1b;
    return;
  }
  if (bVar1 < 3) {
    *(undefined4 *)(param_1 + 0x78) = 0x28;
  }
  return;
}

