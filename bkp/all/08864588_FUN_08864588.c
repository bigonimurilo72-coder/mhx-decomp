// FUN_08864588 @ 08864588 (size 184)

void FUN_08864588(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    iVar1 = *(int *)(param_1 + 0x70);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x78) == *(int *)(iVar1 + 8))) {
      *(undefined4 *)(iVar1 + 0x74) = 0;
    }
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3fa00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbfa00000;
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  FUN_08804000(param_1);
  FUN_0880e1d0(param_1);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  return;
}

