// FUN_08877030 @ 08877030 (size 688)

/* WARNING: Removing unreachable block (ram,0x088770e0) */

void FUN_08877030(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar2 = FUN_0887754c(param_1,param_1 + 0x86);
  if (iVar2 == 0) {
    FUN_088040d8(param_1);
  }
  iVar3 = FUN_08877a18(param_1);
  if (iVar3 == 0) {
    FUN_08804000(param_1);
  }
  FUN_08804040(param_1);
  fVar4 = *(float *)(param_1 + 0x4c);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (0.0 < fVar4) {
    *(float *)(param_1 + 0x2e8) = *(float *)(param_1 + 0x2e8) - fVar4;
  }
  else if (fVar4 < 0.0) {
    *(float *)(param_1 + 0x2e8) = *(float *)(param_1 + 0x2e8) + -fVar4;
  }
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x2e4) = 0xbfc00000;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else if (bVar1 < 2) {
    if (17.0 <= *(float *)(param_1 + 0x10)) {
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      FUN_0880701c(param_1,0xe,1,0x10);
    }
  }
  else if (bVar1 < 3) {
    if (0 < iVar2) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      *(undefined4 *)(param_1 + 0x2e4) = 0x40b00000;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined4 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_0880701c(param_1,6,0,0x10);
      iVar2 = FUN_088058ac(param_1);
      if (iVar2 == 0x4000) {
        if (*(short *)(param_1 + 0x66) != 0x4000) {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 3.5;
        }
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(param_1 + 0x2e0) = 0xc0600000;
        iVar2 = FUN_08876774(param_1);
        if (iVar2 == 0) {
          *(undefined2 *)(param_1 + 100) = 0xfff;
        }
        *(undefined4 *)(param_1 + 0x44) = 0x3e99999a;
      }
      else {
        if (*(short *)(param_1 + 0x66) != -0x4000) {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 3.5;
        }
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
        *(undefined4 *)(param_1 + 0x2e0) = 0x40600000;
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        iVar2 = FUN_08876774(param_1);
        if (iVar2 == 0) {
          *(undefined2 *)(param_1 + 100) = 0xfff;
        }
        *(undefined4 *)(param_1 + 0x44) = 0xbe99999a;
      }
      FUN_08804544(param_1,0x10037);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined4 *)(param_1 + 0x88) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}

