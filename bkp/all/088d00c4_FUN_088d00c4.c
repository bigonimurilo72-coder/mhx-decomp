// FUN_088d00c4 @ 088d00c4 (size 764)

/* WARNING: Removing unreachable block (ram,0x088d02b0) */
/* WARNING: Removing unreachable block (ram,0x088d023c) */

void FUN_088d00c4(int param_1)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  char cVar4;
  undefined4 uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0x3f4ccccd;
      *(undefined4 *)(param_1 + 0x50) = 0xbd4ccccd;
      *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    else {
      *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + DAT_089ef680 * 0.005;
      if (0.0 <= *(float *)(param_1 + 0x48)) {
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(byte *)(param_1 + 0x25) = bVar1 + 1;
        if (*(int *)(param_1 + 0xc4) != 0) {
          uVar5 = FUN_08963d88(*(int *)(param_1 + 0xc4),1);
          FUN_0894eac0(uVar5,param_1,0x9f,*(undefined2 *)(param_1 + 0x66),0x78);
        }
      }
    }
  }
  else if (bVar1 < 3) {
    iVar2 = FUN_088043bc(0x41f00000,param_1,DAT_08a27a00);
    if (iVar2 != 0) {
      iVar2 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
      if (*(float *)(iVar2 + 0x34) + 2.5 < *(float *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x48) = 0xbeaccccd;
        *(undefined4 *)(param_1 + 0x70) = 2;
        cVar4 = *(char *)(param_1 + 0x25) + '\x01';
        *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
      }
      else {
        iVar2 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
        cVar4 = *(char *)(param_1 + 0x25) + '\x01';
        if (*(float *)(param_1 + 0x30) < *(float *)(iVar2 + 0x34) - 2.5) {
          *(undefined4 *)(param_1 + 0x48) = 0x3eaccccd;
          *(undefined2 *)(param_1 + 100) = 0xff00;
          *(undefined4 *)(param_1 + 0x70) = 1;
          *(undefined4 *)(param_1 + 0x54) = 0x3d4ccccd;
        }
      }
      *(char *)(param_1 + 0x25) = cVar4;
    }
  }
  else if (bVar1 < 4) {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 < 1) {
      if (-1 < iVar2) {
        *(undefined2 *)(param_1 + 100) = 0;
      }
    }
    else if (iVar2 < 2) {
      sVar3 = -0x1000;
      if (0xf000 < *(ushort *)(param_1 + 100)) {
        sVar3 = *(ushort *)(param_1 + 100) - 0x200;
      }
      *(short *)(param_1 + 100) = sVar3;
    }
    else if (iVar2 < 3) {
      sVar3 = 0x1000;
      if (*(ushort *)(param_1 + 100) < 0x1000) {
        sVar3 = *(ushort *)(param_1 + 100) + 0x200;
      }
      *(short *)(param_1 + 100) = sVar3;
    }
  }
  FUN_088041b4(param_1);
  FUN_0880e1d0(param_1);
  uVar5 = FUN_088044dc(param_1);
  iVar2 = FUN_088041e8(uVar5,param_1);
  if (iVar2 == 0) {
    if ((*(char *)(param_1 + 799) != '\0') || (*(short *)(param_1 + 0x14e) != 0)) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

