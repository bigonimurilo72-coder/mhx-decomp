// FUN_08808ed0 @ 08808ed0 (size 124)

int FUN_08808ed0(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_2;
  if ((0x1c < uVar2) && (uVar2 < 0x20)) {
    return 0;
  }
  if (uVar2 == 0x1c) {
    iVar1 = param_2[1] + 0xe0;
  }
  else {
    iVar1 = uVar2 - 0x20;
  }
  uVar2 = *(byte *)(iVar1 + 0x89aa453) & 0xf;
  if (7 < uVar2) {
    uVar2 = uVar2 - 0x10;
  }
  iVar1 = uVar2 * *(ushort *)(param_1 + 0x1e);
  return (int)(iVar1 + ((uint)(iVar1 >> 4) >> 0x1c)) >> 4;
}

