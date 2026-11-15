// FUN_0884108c @ 0884108c (size 424)

void FUN_0884108c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  ushort uVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined2 *)(param_1 + 0x3c0) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x3b4) = 0x40e00000;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_0883fa20(param_1,0xc);
    FUN_08804544(param_1,0x20000);
  }
  else if (1 < bVar1) {
    if (2 < bVar1) {
      return;
    }
    goto LAB_088411b8;
  }
  fVar5 = *(float *)(param_1 + 0x3b4) - DAT_089ef680;
  *(float *)(param_1 + 0x3b4) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    bVar2 = (int)fVar5 == 0;
  }
  else {
    bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    *(undefined1 *)(param_1 + 0x26) = 2;
    *(undefined4 *)(param_1 + 0x48) = 0xbf000000;
    *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x3c0) ^ 0x8000;
    FUN_0883fa20(param_1,10);
    FUN_08804544(param_1,0x20002);
    *(undefined4 *)(param_1 + 0x3b8) = 0x41100000;
  }
LAB_088411b8:
  FUN_0883f414(param_1);
  if ((*(char *)(param_1 + 0x39d) == '\0') || (iVar3 = FUN_0883e5b8(param_1), iVar3 == 0)) {
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_08804544(param_1,0x20003);
    uVar4 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    uVar4 = *(ushort *)(param_1 + 0x14e);
  }
  if ((uVar4 & 2) != 0) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_08804544(param_1,0x20003);
  }
  return;
}

