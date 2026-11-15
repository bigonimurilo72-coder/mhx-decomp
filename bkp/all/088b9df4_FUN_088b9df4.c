// FUN_088b9df4 @ 088b9df4 (size 228)

void FUN_088b9df4(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  if ((*(byte *)(param_1 + 0x7a) != 2) && (*(ushort *)(param_1 + 0x72) != 0xffff)) {
    if (*(ushort *)(&DAT_089b3020 + (uint)*(byte *)(param_1 + 0x7a) * 2) <=
        *(ushort *)(param_1 + 0x72)) {
      iVar1 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_088074ac(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cd4f0;
        iVar2 = iVar1;
      }
      cVar3 = *(char *)(param_1 + 0x7a);
      if (iVar2 != 0) {
        *(char *)(iVar2 + 0x6b) = cVar3;
        *(int *)(iVar2 + 0x70) = param_1;
        *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
        cVar3 = *(char *)(param_1 + 0x7a);
      }
      *(char *)(param_1 + 0x7a) = cVar3 + '\x01';
      if (*(char *)(param_1 + 0x7a) == '\x01') {
        FUN_08804544(param_1,0x30097);
      }
    }
    *(short *)(param_1 + 0x72) = *(short *)(param_1 + 0x72) + 1;
  }
  return;
}

