// FUN_088c0090 @ 088c0090 (size 188)

void FUN_088c0090(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x7a) != '\x01') {
    uVar1 = *(ushort *)(param_1 + 0x72);
    if (uVar1 != 0xffff) {
      if (0x3b < uVar1) {
        if (*(char *)(param_1 + 0x7f) == '\0') {
          iVar2 = FUN_088052c8(0x140);
          iVar3 = 0;
          if (iVar2 != 0) {
            FUN_088074ac(iVar2);
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cd6e8;
            iVar3 = iVar2;
          }
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0x6b) = 1;
            *(int *)(iVar3 + 0x70) = param_1;
            *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(param_1 + 8);
          }
        }
        uVar1 = *(ushort *)(param_1 + 0x72);
        *(char *)(param_1 + 0x7a) = *(char *)(param_1 + 0x7a) + '\x01';
      }
      *(ushort *)(param_1 + 0x72) = uVar1 + 1;
    }
  }
  return;
}

