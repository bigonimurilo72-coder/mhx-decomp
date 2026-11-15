// FUN_088b1cf0 @ 088b1cf0 (size 280)

void FUN_088b1cf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x89;
  *(undefined1 *)(param_1 + 0x6a) = 7;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,7,1,0);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
  iVar2 = FUN_0894eac0(uVar1,param_1,0x4e,*(undefined2 *)(param_1 + 0x66),0);
  *(int *)(param_1 + 0x78) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
  }
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

