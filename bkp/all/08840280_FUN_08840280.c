// FUN_08840280 @ 08840280 (size 164)

void FUN_08840280(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x24) == '\x01') {
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x403) = 0;
    *(undefined1 *)(param_1 + 0x401) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 1;
    *(undefined4 *)(param_1 + 0xac) = 0;
    FUN_0880786c(param_1,0);
    iVar1 = *(int *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x40);
    uVar2 = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    if (*(char *)(param_1 + 0x69) == '\0') {
      *(undefined1 *)(*(int *)(iVar1 + 0x7c) + 0x1950) = 1;
    }
    else {
      *(undefined1 *)(*(int *)(iVar1 + 0x7c) + 0x12c0) = 1;
    }
  }
  return;
}

