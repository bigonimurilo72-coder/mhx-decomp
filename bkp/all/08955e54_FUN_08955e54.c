// FUN_08955e54 @ 08955e54 (size 572)

/* WARNING: Removing unreachable block (ram,0x08955e74) */

void FUN_08955e54(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x24);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar2 = FUN_089554a4(param_1);
      if (iVar2 == 0) {
        cVar3 = *(char *)(param_1 + 0x24);
        goto LAB_0895606c;
      }
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    else {
      iVar2 = FUN_089554a4(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
      else {
        fVar5 = *(float *)(param_1 + 0x74) + DAT_089ef680 * 4.0;
        *(float *)(param_1 + 0x74) = fVar5;
        if (255.0 < fVar5) {
          *(undefined4 *)(param_1 + 0x74) = 0x437f0000;
          *(undefined4 *)(param_1 + 0x70) = 0;
          *(undefined1 *)(param_1 + 0x24) = 2;
        }
      }
    }
  }
  else if (bVar1 < 3) {
    iVar2 = FUN_089554a4(param_1);
    fVar5 = *(float *)(param_1 + 0x70);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else {
      fVar5 = fVar5 + DAT_089ef680 * 16.0;
      *(float *)(param_1 + 0x70) = fVar5;
      if (4096.0 <= fVar5) {
        fVar5 = fVar5 - 4096.0;
        *(float *)(param_1 + 0x70) = fVar5;
      }
    }
    if (fVar5 < 2.1474836e+09) {
      sVar4 = (short)(int)fVar5;
    }
    else {
      sVar4 = (short)(int)(fVar5 - 2.1474836e+09);
    }
    *(float *)(param_1 + 0x74) =
         (float)(((int)((float)(&DAT_089b6040)[(int)sVar4 + 0x400U & 0xfff] * 63.0) & 0xffU) + 0xc0
                & 0xff);
  }
  else {
    if (3 < bVar1) {
      cVar3 = *(char *)(param_1 + 0x24);
      goto LAB_0895606c;
    }
    iVar2 = FUN_089554a4(param_1);
    if (iVar2 == 0) {
      fVar5 = *(float *)(param_1 + 0x74) - DAT_089ef680 * 4.0;
      *(float *)(param_1 + 0x74) = fVar5;
      if (fVar5 < 0.0) {
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined1 *)(param_1 + 0x24) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
  }
  cVar3 = *(char *)(param_1 + 0x24);
LAB_0895606c:
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  return;
}

