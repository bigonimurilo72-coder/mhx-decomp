// FUN_08878010 @ 08878010 (size 232)

void FUN_08878010(int param_1)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x1f;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_08878254(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
                 *(undefined4 *)(*(int *)(param_1 + 0xac) + 0xc4),3);
  }
  return;
}

