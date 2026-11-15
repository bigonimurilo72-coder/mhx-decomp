// FUN_08944d2c @ 08944d2c (size 396)

void FUN_08944d2c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if ((*(char *)(param_1 + 0x76) == '\x01') && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
    uVar1 = FUN_08840938();
    uVar2 = FUN_08840930(DAT_08a27a00);
    if ((uVar1 & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0x70) = 1;
      *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
      *(undefined2 *)(param_1 + 0x80) = 0x4000;
    }
    if ((uVar1 & 0x80) != 0) {
      *(undefined1 *)(param_1 + 0x70) = 1;
      *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
      *(undefined2 *)(param_1 + 0x80) = 0xc000;
    }
    if ((uVar1 & 0x4000) != 0) {
      *(undefined1 *)(param_1 + 0x7b) = 1;
    }
    if ((uVar2 & 0x4000) != 0) {
      *(undefined1 *)(param_1 + 0x7a) = 1;
    }
    if ((uVar2 & 0x8000) != 0) {
      *(undefined1 *)(param_1 + 0x73) = 1;
    }
    if ((uVar1 & 0x1000) != 0) {
      *(undefined1 *)(param_1 + 0x7c) = 1;
    }
    FUN_08944eb8(param_1);
    if (((((uVar1 & 0x10) != 0) && ((uVar2 & 0x4000) != 0)) && ((uVar1 & 0x20) == 0)) &&
       ((uVar1 & 0x80) == 0)) {
      FUN_089434b8(param_1);
      iVar3 = *(int *)(param_1 + 0x94);
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x90) == *(int *)(iVar3 + 8))) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      *(undefined1 *)(param_1 + 0x26) = 10;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  return;
}

