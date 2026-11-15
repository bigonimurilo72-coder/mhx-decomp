// FUN_0885fbf0 @ 0885fbf0 (size 252)

void FUN_0885fbf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0xac);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0xa8) != *(int *)(iVar1 + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    if (((*(char *)(param_1 + 0x25) == '\0') && (*(char *)(iVar1 + 0x24) == '\x01')) &&
       (*(char *)(iVar1 + 0x25) == '\x01')) {
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
    uVar3 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    if (*(short *)(param_1 + 0x314) != *(short *)(param_1 + 0x70)) {
      *(undefined1 *)(*(int *)(param_1 + 0xac) + 0x75) = 1;
      *(undefined2 *)(*(int *)(param_1 + 0xac) + 0x314) = *(undefined2 *)(param_1 + 0x314);
      *(undefined2 *)(*(int *)(param_1 + 0xac) + 0x318) = *(undefined2 *)(param_1 + 0x318);
      *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(param_1 + 0x314);
      return;
    }
  }
  return;
}

