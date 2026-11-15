// FUN_0887ce1c @ 0887ce1c (size 228)

void FUN_0887ce1c(int param_1)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  code *pcVar4;
  
  if (*(char *)(param_1 + 0x31e) == '\0') {
    iVar2 = *(int *)(param_1 + 0x330) + -1;
    if ((*(int *)(param_1 + 0x330) != 0) && (*(int *)(param_1 + 0x330) = iVar2, iVar2 == 0)) {
      if (*(char *)(param_1 + 0x25) != '\x01') {
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
        uVar1 = (uint)*(byte *)(param_1 + 0x24);
        goto LAB_0887cea8;
      }
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),2);
    }
  }
  else {
    if ((*(ushort *)(param_1 + 0x354) & 0x8000) != 0) {
      uVar1 = (uint)*(byte *)(param_1 + 0x24);
      goto LAB_0887cea8;
    }
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
    *(undefined4 *)(param_1 + 0x330) = 3;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x24);
LAB_0887cea8:
  param_1 = param_1 + *(short *)(&DAT_089b1c58 + uVar1 * 8);
  pcVar4 = (code *)(&PTR_FUN_089b1c5c)[uVar1 * 2];
  if (*(short *)(&DAT_089b1c5a + uVar1 * 8) != 0) {
    psVar3 = (short *)(*(int *)(pcVar4 + param_1) + *(short *)(&DAT_089b1c5a + uVar1 * 8) * 8);
    pcVar4 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  (*pcVar4)(param_1);
  return;
}

