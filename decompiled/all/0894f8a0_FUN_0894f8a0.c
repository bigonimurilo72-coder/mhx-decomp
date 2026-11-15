// FUN_0894f8a0 @ 0894f8a0 (size 184)

void FUN_0894f8a0(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(byte *)(param_1 + 0x6c) = bVar1 & 1;
  if (*(char *)(param_1 + 0x71) != '\0') {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(char *)(param_1 + 0x70) = (char)(uVar2 % (uint)*(byte *)(param_1 + 0x71));
  }
  FUN_08806a34(param_1,*(undefined4 *)(param_1 + 0x98));
  if (*(int *)(param_1 + 0xc4) == 0) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    FUN_0894f958(param_1);
  }
  return;
}

