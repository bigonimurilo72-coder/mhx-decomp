// FUN_088efe58 @ 088efe58 (size 296)

void FUN_088efe58(int param_1)

{
  int iVar1;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da5c(0x40a00000,0,0,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40a00000,0,0,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x97,param_1 + 0xf0);
  iVar1 = FUN_0894e6a0(param_1,0x18,param_1 + 0x38,*(undefined2 *)(param_1 + 0x66),0);
  *(int *)(param_1 + 0x78) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 8);
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  return;
}

