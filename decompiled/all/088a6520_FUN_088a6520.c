// FUN_088a6520 @ 088a6520 (size 820)

/* WARNING: Removing unreachable block (ram,0x088a667c) */

void FUN_088a6520(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    else {
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      uVar2 = *(byte *)(param_1 + 0x27) - 1;
      if (5 < uVar2) {
        bVar1 = *(byte *)(param_1 + 0x26);
        goto LAB_088a6670;
      }
      if (((uVar2 == 1) || (uVar2 == 2)) || (uVar2 == 3)) {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        if (((int)(uint)*(ushort *)(param_1 + 0x80) >>
             ((uint)*(byte *)(param_1 + 0x27) * 4 - 8 & 0x1f) & 0xfU) == 0) {
          FUN_0880701c(param_1,0xe,0,0);
          *(undefined1 *)(param_1 + 0x26) = 1;
        }
        else {
          FUN_0880701c(param_1,0xf,0,0);
          *(undefined1 *)(param_1 + 0x26) = 2;
        }
        *(undefined1 *)(param_1 + 0xe4) = 0;
      }
      else if (uVar2 == 4) {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        FUN_0880701c(param_1,0xe,0,0);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
      else if (uVar2 == 5) {
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
      else {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        FUN_0880701c(param_1,0xe,0,0);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
  }
  bVar1 = *(byte *)(param_1 + 0x26);
LAB_088a6670:
  if (bVar1 < 2) {
    if ((bVar1 == 0) && (FUN_088040d8(param_1), *(float *)(param_1 + 0x48) < 0.0)) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 0x1000) != 0) {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 1) == 0) {
        FUN_08804544(param_1,0x30096);
        uVar2 = (int)(uint)*(ushort *)(param_1 + 0x80) >>
                ((uint)*(byte *)(param_1 + 0x27) * 4 - 8 & 0x1f);
      }
      else {
        FUN_08804544(param_1,0x30097);
        uVar2 = (int)(uint)*(ushort *)(param_1 + 0x80) >>
                ((uint)*(byte *)(param_1 + 0x27) * 4 - 8 & 0x1f);
      }
      FUN_08804544(param_1,0x3009d);
      FUN_088a6e84(param_1,uVar2 & 0xf);
    }
  }
  else if (bVar1 < 4) {
    FUN_088a4dd0(param_1,2);
    iVar3 = *(int *)(param_1 + 0x98);
    if ((iVar3 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8))) {
      *(undefined1 *)(iVar3 + 0x7c) = 1;
    }
  }
  if ((*(short *)(DAT_08a27a00 + 0x314) != 0) &&
     ((*(char *)(param_1 + 0x26) == '\x01' || (*(char *)(param_1 + 0x26) == '\x02')))) {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(float *)(DAT_08a27a00 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) - DAT_089ef680 * 1.26;
    }
    else {
      *(float *)(DAT_08a27a00 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) + DAT_089ef680 * 1.26;
    }
  }
  uVar2 = FUN_088078bc(param_1);
  if ((uVar2 & 4) != 0) {
    FUN_08804544(param_1,0x3008a);
    FUN_08804544(param_1,0x3008f);
  }
  return;
}

