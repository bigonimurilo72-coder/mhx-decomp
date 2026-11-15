// FUN_088405e0 @ 088405e0 (size 232)

undefined4 FUN_088405e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined4 *)(param_1 + 0x364) = param_2;
  *(undefined1 *)(param_1 + 0x25) = 0xe;
  FUN_088408b8(param_1);
  *(undefined1 *)(param_1 + 0x3d4) = 0;
  FUN_08804544(param_1,0x20003);
  FUN_08840878(param_1);
  FUN_0883fa20(param_1,0x27);
  FUN_0883e8f8(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  if (*(char *)(param_1 + 0x69) == '\0') {
    *(undefined1 *)(iVar1 + 0x4b0) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1860) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0xf00) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xff0) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x10e0) = 0;
    *(undefined1 *)(param_1 + 0x328) = 1;
    *(undefined4 *)(param_1 + 0x330) = 0x42000000;
    DAT_08a323e4 = 1;
  }
  FUN_08840530(param_1);
  return 1;
}

