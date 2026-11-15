// FUN_088c7b08 @ 088c7b08 (size 244)

void FUN_088c7b08(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x7a);
  uVar5 = (uint)bVar1;
  if ((uVar5 != 2) && (uVar2 = *(ushort *)(param_1 + 0x72), uVar2 != 0xffff)) {
    if (*(ushort *)(&DAT_089b3738 + uVar5 * 2) <= uVar2) {
      if (*(char *)(param_1 + 0x7e) == '\0') {
        if (uVar5 == 1) {
          FUN_08804544(param_1,0x30097);
        }
        iVar3 = FUN_088052c8(0x140);
        iVar4 = 0;
        if (iVar3 != 0) {
          FUN_088074ac(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089cd830;
          iVar4 = iVar3;
        }
        bVar1 = *(byte *)(param_1 + 0x7a);
        if (iVar4 != 0) {
          *(byte *)(iVar4 + 0x6b) = bVar1;
          *(int *)(iVar4 + 0x70) = param_1;
          *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
          bVar1 = *(byte *)(param_1 + 0x7a);
        }
      }
      *(byte *)(param_1 + 0x7a) = bVar1 + 1;
      uVar2 = *(ushort *)(param_1 + 0x72);
    }
    *(ushort *)(param_1 + 0x72) = uVar2 + 1;
  }
  return;
}

