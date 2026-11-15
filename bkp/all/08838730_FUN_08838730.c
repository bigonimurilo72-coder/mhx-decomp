// FUN_08838730 @ 08838730 (size 192)

void FUN_08838730(int param_1)

{
  undefined2 uVar1;
  
  if ((*(byte *)(param_1 + 0x361) & 2) != 0) {
    FUN_0883de98(param_1);
  }
  uVar1 = FUN_0883e3c4(param_1);
  *(undefined2 *)(param_1 + 0x39a) = uVar1;
  FUN_0883ea18(param_1);
  FUN_0883998c(param_1);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x2c))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x28));
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x24))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x20));
  FUN_0883dca8(param_1);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x34))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x30));
  FUN_088393dc(param_1);
  if (*(char *)(param_1 + 0x3a0) == '\0') {
    FUN_0883e8f8(param_1);
  }
  return;
}

