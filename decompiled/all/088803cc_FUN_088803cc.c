// FUN_088803cc @ 088803cc (size 552)

/* WARNING: Removing unreachable block (ram,0x088803ec) */

void FUN_088803cc(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  code *pcVar5;
  float fVar6;
  
  if (*(byte *)(param_1 + 0x6b) == 0) {
    if ((6 < *(ushort *)(param_1 + 0x314)) || (*(char *)(param_1 + 0x25) == '\x01')) {
      if (*(char *)(param_1 + 0x25) == '\x01') {
        uVar3 = (uint)*(byte *)(param_1 + 0x25);
        goto LAB_088804d0;
      }
      fVar6 = *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x2c);
      if ((fVar6 < 240.0) && (-240.0 < fVar6)) {
        uVar3 = (uint)*(byte *)(param_1 + 0x25);
        goto LAB_088804d0;
      }
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_0894e5c4(*(int *)(param_1 + 0x90));
    }
  }
  else {
    if (2 < *(byte *)(param_1 + 0x6b)) {
      uVar3 = (uint)*(byte *)(param_1 + 0x25);
      goto LAB_088804d0;
    }
    if (6 < *(ushort *)(param_1 + 0x314)) {
      uVar3 = (uint)*(byte *)(param_1 + 0x25);
      goto LAB_088804d0;
    }
    if (*(char *)(param_1 + 0x25) != '\x01') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      if (*(int *)(param_1 + 0x90) != 0) {
        FUN_0894e5c4(*(int *)(param_1 + 0x90));
      }
    }
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x25);
LAB_088804d0:
  if (((DAT_08a2784c == '\0') && (*(char *)(param_1 + 0x6b) == '\0')) &&
     (4010.0 <= *(float *)(DAT_08a27a00 + 0x2c))) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  iVar2 = param_1 + *(short *)(&DAT_089b1db0 + uVar3 * 8);
  pcVar5 = (code *)(&PTR_FUN_089b1db4)[uVar3 * 2];
  if (*(short *)(&DAT_089b1db2 + uVar3 * 8) != 0) {
    psVar4 = (short *)(*(int *)(pcVar5 + iVar2) + *(short *)(&DAT_089b1db2 + uVar3 * 8) * 8);
    iVar2 = iVar2 + *psVar4;
    pcVar5 = *(code **)(psVar4 + 2);
  }
  (*pcVar5)(iVar2);
  iVar2 = *(int *)(param_1 + 0x9c);
  if (iVar2 == 0) {
    cVar1 = *(char *)(param_1 + 0x6b);
  }
  else if (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x98)) {
    *(float *)(iVar2 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x94);
    *(float *)(*(int *)(param_1 + 0x9c) + 0x30) = *(float *)(param_1 + 0x30) + 6.0;
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x34) = 0;
    cVar1 = *(char *)(param_1 + 0x6b);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x6b);
  }
  if (((cVar1 == '\0') || (cVar1 == '\x02')) &&
     (iVar2 = FUN_088041e8(0x42f00000,param_1), iVar2 != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

