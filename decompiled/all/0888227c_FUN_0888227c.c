// FUN_0888227c @ 0888227c (size 232)

void FUN_0888227c(int param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  code *pcVar5;
  
  iVar4 = *(int *)(param_1 + 0xac);
  iVar1 = *(int *)(param_1 + 0xc4);
  if ((iVar4 != 0) && (*(int *)(param_1 + 0xa8) != *(int *)(iVar4 + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  if (iVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x24);
  }
  else {
    if (*(char *)(iVar4 + 0x31e) == '\0') {
      iVar4 = *(int *)(param_1 + 0x330) + -1;
      if ((*(int *)(param_1 + 0x330) != 0) && (*(int *)(param_1 + 0x330) = iVar4, iVar4 == 0)) {
        FUN_08960420(iVar1,0);
      }
    }
    else {
      if ((*(ushort *)(iVar4 + 0x354) & 0x8000) != 0) {
        uVar2 = (uint)*(byte *)(param_1 + 0x24);
        goto LAB_0888230c;
      }
      FUN_08960420(iVar1,1);
      *(undefined4 *)(param_1 + 0x330) = 3;
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x24);
  }
LAB_0888230c:
  iVar1 = uVar2 * 8;
  param_1 = param_1 + *(short *)(iVar1 + 0x89b1df0);
  pcVar5 = *(code **)(iVar1 + 0x89b1df4);
  if (*(short *)(iVar1 + 0x89b1df2) != 0) {
    psVar3 = (short *)(*(int *)(pcVar5 + param_1) + *(short *)(iVar1 + 0x89b1df2) * 8);
    pcVar5 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  (*pcVar5)(param_1);
  return;
}

