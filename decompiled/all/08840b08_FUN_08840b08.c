// FUN_08840b08 @ 08840b08 (size 476)

/* WARNING: Removing unreachable block (ram,0x08840b2c) */

void FUN_08840b08(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined1 *)(param_1 + 0x3a4) = 1;
      *(undefined4 *)(param_1 + 0x3ac) = 0x42200000;
      FUN_0883fa20(param_1,4);
      *(undefined2 *)(param_1 + 0x3a2) = *(undefined2 *)(param_1 + 0x66);
      FUN_08804544(param_1,0x20004);
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_0883fa20(param_1,5);
      FUN_0883f258(param_1,1);
    }
LAB_08840bc0:
    FUN_0883f5d0(param_1);
    *(undefined1 *)(param_1 + 0x39d) = 1;
    fVar6 = *(float *)(param_1 + 0x3ac) - DAT_089ef680;
    *(float *)(param_1 + 0x3ac) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar4 = (int)fVar6 == 0;
    }
    else {
      bVar4 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if ((bVar4) || (*(char *)(param_1 + 0x39c) == '\0')) {
      *(undefined1 *)(param_1 + 0x26) = 3;
      *(undefined1 *)(param_1 + 0x3a4) = 0;
      FUN_0883fa20(param_1,6);
      FUN_08804544(param_1,0x20013);
      sVar3 = *(short *)(param_1 + 0x66);
    }
    else {
      sVar3 = *(short *)(param_1 + 0x66);
    }
    if (sVar3 != *(short *)(param_1 + 0x3a2)) {
      *(undefined1 *)(param_1 + 0x3a4) = 0;
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0883fa20(param_1,3);
      *(undefined1 *)(param_1 + 0x3a6) = 1;
      goto LAB_08840cc8;
    }
  }
  else {
    if (bVar1 < 3) goto LAB_08840bc0;
    if (3 < bVar1) {
      *(undefined1 *)(param_1 + 0x3a6) = 1;
      goto LAB_08840cc8;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08840878(param_1);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    iVar5 = FUN_0883dfe0(param_1);
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x3a6) = 1;
LAB_08840cc8:
  FUN_0883e708(param_1);
  FUN_0883e6b8(param_1);
  return;
}

