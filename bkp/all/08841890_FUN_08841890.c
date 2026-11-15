// FUN_08841890 @ 08841890 (size 460)

void FUN_08841890(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (5 < uVar3) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
        FUN_0883fa20(param_1,0x25);
      }
    }
    else if (bVar1 == 2) {
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined1 *)(param_1 + 0x26) = 3;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        FUN_0883fa20(param_1,0x26);
      }
    }
    else if (bVar1 == 3) {
      uVar3 = FUN_088078bc(param_1);
      if ((uVar3 & 1) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        FUN_0894dd34(0x3f,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x20047);
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 4;
        FUN_0883fa20(param_1,0x23);
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x401) = 0;
        FUN_0883f870(param_1);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0883fa20(param_1,0x24);
    }
  }
  return;
}

