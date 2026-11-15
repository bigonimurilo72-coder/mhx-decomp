// FUN_0882a358 @ 0882a358 (size 160)

void FUN_0882a358(int param_1,byte param_2)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  
  cVar1 = *(char *)(param_1 + (uint)param_2 + 0x72);
  iVar4 = (int)cVar1;
  sVar3 = *(short *)(param_1 + 0x40);
  if (0 < iVar4) {
    if (iVar4 == 0x20) {
      *(short *)(param_1 + 0x40) = sVar3 + cVar1;
      uVar2 = *(ushort *)(param_1 + 0x40);
      *(undefined1 *)(param_1 + 0x78) = 0;
    }
    else {
      *(short *)(param_1 + 0x40) = sVar3 + (short)((iVar4 + 1) / 2);
      uVar2 = *(ushort *)(param_1 + 0x40);
      *(undefined1 *)(param_1 + 0x78) = 1;
    }
    if (*(ushort *)(param_1 + 0x42) < uVar2) {
      *(ushort *)(param_1 + 0x40) = *(ushort *)(param_1 + 0x42);
    }
    *(byte *)(param_1 + 0x79) = param_2;
    *(undefined1 *)(param_1 + 0x77) = 3;
    DAT_08a27858 = DAT_08a27858 | 0x100;
    sVar3 = *(short *)(param_1 + 0x40);
  }
  *(short *)(DAT_08a27a00 + 0x314) = sVar3;
  return;
}

