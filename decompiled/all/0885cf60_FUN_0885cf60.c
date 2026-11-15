// FUN_0885cf60 @ 0885cf60 (size 112)

void FUN_0885cf60(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x62);
  uVar1 = *(ushort *)(param_1 + 0x66);
  if (uVar2 != uVar1) {
    if (0xbfff < uVar2) {
      uVar2 = uVar2 - 0x10000;
    }
    iVar3 = (int)((float)(int)uVar2 + DAT_089ef680 * 2048.0);
    if ((int)(uint)uVar1 < iVar3) {
      *(ushort *)(param_1 + 0x62) = uVar1;
      return;
    }
    *(short *)(param_1 + 0x62) = (short)iVar3;
  }
  return;
}

