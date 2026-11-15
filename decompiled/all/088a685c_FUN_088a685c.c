// FUN_088a685c @ 088a685c (size 448)

void FUN_088a685c(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(char *)(param_1 + 0x78) = *(char *)(param_1 + 0x78) + -1;
  }
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
  *(undefined1 *)(param_1 + 0x72) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0x3f169695;
  *(undefined4 *)(param_1 + 0x54) = 0xbd169695;
  *(undefined1 *)(param_1 + 0xe4) = 10;
  FUN_0880701c(param_1,0xe,0,0x10);
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0x25) = 9;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  uVar1 = *(ushort *)(param_1 + 0x314);
  if (DAT_08a27852 == '\0') {
    if (8 < uVar1) {
      if (uVar1 < 0x11) {
        *(undefined2 *)(param_1 + 0x80) = 1;
      }
      else {
        *(undefined2 *)(param_1 + 0x80) = 0;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x80) = 0x21;
    }
  }
  else if (8 < uVar1) {
    if (uVar1 < 0x11) {
      *(undefined2 *)(param_1 + 0x80) = 0x23;
    }
    else {
      *(undefined2 *)(param_1 + 0x80) = 3;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x80) = 0x123;
  }
  iVar2 = FUN_088052c8(0x140);
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_088074ac(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cd0e0;
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x98) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(*(int *)(param_1 + 0x98) + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(*(int *)(param_1 + 0x98) + 0xac) = *(undefined4 *)(param_1 + 0xac);
  }
  return;
}

