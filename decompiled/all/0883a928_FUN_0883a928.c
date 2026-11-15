// FUN_0883a928 @ 0883a928 (size 148)

void FUN_0883a928(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_0883e3c4();
  *(undefined2 *)(param_1 + 0x39a) = uVar1;
  FUN_0883ea18(param_1);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x2c))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x28));
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x24))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x20));
  FUN_0883dca8(param_1);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x34))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x30));
  if (*(char *)(param_1 + 0x3a0) == '\0') {
    FUN_0883e8f8(param_1);
  }
  return;
}

