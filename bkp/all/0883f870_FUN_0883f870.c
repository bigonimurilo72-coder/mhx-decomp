// FUN_0883f870 @ 0883f870 (size 116)

void FUN_0883f870(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x69) != '\0') {
    if (*(char *)(param_1 + 0x3d7) != '\x04') {
      uVar1 = *(ushort *)(param_1 + 0x314);
      goto LAB_0883f8a4;
    }
    FUN_08840878(param_1);
  }
  uVar1 = *(ushort *)(param_1 + 0x314);
LAB_0883f8a4:
  if (uVar1 < 9) {
    FUN_0883fa20(param_1,1);
    uVar2 = (undefined1)*(undefined2 *)(param_1 + 0x314);
  }
  else {
    FUN_0883fa20(param_1,0);
    uVar2 = (undefined1)*(undefined2 *)(param_1 + 0x314);
  }
  *(undefined1 *)(param_1 + 0x35e) = uVar2;
  return;
}

