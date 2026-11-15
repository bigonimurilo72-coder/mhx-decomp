// FUN_0881ea0c @ 0881ea0c (size 188)

void FUN_0881ea0c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0881e92c(param_1,0x24,0x1ca,2,0);
  FUN_0881e92c(param_1,0x25,0x1ce,0x12,0);
  uVar1 = (uint)*(ushort *)(param_1 + 0x2a) + *(ushort *)(param_1 + 0x2a) / 2;
  uVar2 = uVar1 & 0xffff;
  FUN_0881faac(param_1,0x1d2,(int)((0x45 - uVar2) * 0x10000) >> 0x10,0xe8,0x70 - uVar2 & 0xffff,8,
               (int)(short)uVar1,2);
  FUN_0881e92c(param_1,*(undefined2 *)(param_1 + 0x2c),0x1ce,2,0);
  return;
}

