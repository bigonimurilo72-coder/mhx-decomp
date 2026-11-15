// FUN_08808e54 @ 08808e54 (size 124)

uint FUN_08808e54(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*param_2;
  if ((0x1c < uVar1) && (uVar1 < 0x20)) {
    return (uint)*(ushort *)(param_1 + 0x1c);
  }
  iVar2 = uVar1 - 0x20;
  if (uVar1 == 0x1c) {
    iVar2 = param_2[1] + 0xe0;
  }
  iVar2 = (0x10 - ((int)(uint)*(byte *)(iVar2 + 0x89aa453) >> 4)) *
          (uint)*(ushort *)(param_1 + 0x1c);
  return ((int)(iVar2 + ((uint)(iVar2 >> 4) >> 0x1c)) >> 4) + 1;
}

