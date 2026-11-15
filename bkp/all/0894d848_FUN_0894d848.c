// FUN_0894d848 @ 0894d848 (size 204)

void FUN_0894d848(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_08806a34(param_1,0x405);
  }
  uVar1 = *(undefined4 *)(DAT_08a27a00 + 0x30);
  uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(DAT_08a27a00 + 0x62);
  if (*(char *)(DAT_08a27a00 + 0x25) != '\x13') {
    FUN_08804544(param_1,0x30007);
    FUN_0894fbf4();
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  return;
}

