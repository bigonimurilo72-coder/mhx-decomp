// FUN_088d84c4 @ 088d84c4 (size 656)

void FUN_088d84c4(int param_1)

{
  byte bVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  code *pcVar5;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    iVar4 = param_1 + 0x2c4;
    if (*(int *)(param_1 + 0x7c) != 0) {
      *(undefined1 *)(param_1 + 0x25) = 0xb;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      FUN_0880dbfc(0x41c80000,0x41e80000,0x40e00000,0x40800000,0,0,param_1,iVar4);
      uVar2 = (uint)*(byte *)(param_1 + 0x25);
      goto LAB_088d86fc;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 200) + 0xba);
    uVar2 = *(uint *)(*(int *)(param_1 + 200) + 0xb4);
    if (bVar1 < 5) {
      if (3 < bVar1) {
        if (uVar2 < 0x15) {
          FUN_0880dbfc(0x41a00000,0x41e80000,0x40e00000,0x41100000,0,param_1,iVar4);
          uVar2 = (uint)*(byte *)(param_1 + 0x25);
        }
        else {
          FUN_0880dbfc(0x41c80000,0x41e80000,0x40e00000,0x40800000,0,param_1,iVar4);
          uVar2 = (uint)*(byte *)(param_1 + 0x25);
        }
        goto LAB_088d86fc;
      }
    }
    else {
      if (bVar1 < 7) {
        FUN_0880dbfc(0x41c80000,0x41e80000,0x40e00000,0x40800000,0,param_1,iVar4);
        uVar2 = (uint)*(byte *)(param_1 + 0x25);
        goto LAB_088d86fc;
      }
      if (bVar1 < 8) {
        if (uVar2 < 0xf) {
          FUN_0880dbfc(0x41c80000,0x41e80000,0x40e00000,0x40800000,0,param_1,iVar4);
          uVar2 = (uint)*(byte *)(param_1 + 0x25);
        }
        else {
          FUN_0880dbfc(0x41a00000,0x41e80000,0x40e00000,0x41100000,0,param_1,iVar4);
          uVar2 = (uint)*(byte *)(param_1 + 0x25);
        }
        goto LAB_088d86fc;
      }
    }
    FUN_0880dbfc(0x41a00000,0x41e80000,0x40e00000,0x41100000,0,param_1,iVar4);
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x25);
LAB_088d86fc:
  iVar4 = param_1 + *(short *)(&DAT_089b40a0 + uVar2 * 8);
  pcVar5 = (code *)(&PTR_FUN_089b40a4)[uVar2 * 2];
  if (*(short *)(&DAT_089b40a2 + uVar2 * 8) != 0) {
    psVar3 = (short *)(*(int *)(pcVar5 + iVar4) + *(short *)(&DAT_089b40a2 + uVar2 * 8) * 8);
    pcVar5 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar5)(iVar4);
  if (*(char *)(param_1 + 0x31d) != '\0') {
    FUN_088d7914(param_1);
  }
  return;
}

