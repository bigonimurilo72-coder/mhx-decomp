// FUN_08953040 @ 08953040 (size 220)

void FUN_08953040(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_0898c248("wake up!\n");
  }
  *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  if (0x3c < *(byte *)(param_1 + 0x25)) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_0898c248("%d second\n",*(undefined1 *)(param_1 + 0x26));
    if (*(char *)(param_1 + 0x26) == '\x05') {
      iVar1 = FUN_08804c48(0xb4);
      if (iVar1 != 0) {
        FUN_088046b8(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cef68;
      }
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      }
    }
  }
  return;
}

