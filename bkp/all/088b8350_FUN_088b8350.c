// FUN_088b8350 @ 088b8350 (size 820)

void FUN_088b8350(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x44188000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) + 10.0;
    iVar2 = FUN_0894cf58(0xf5,&local_20);
    *(int *)(param_1 + 0x80) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x80) + 0xcc) + 0x20) = 1;
    }
    FUN_08804544(param_1,0x1001a);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    return;
  }
  if (1 < *(byte *)(param_1 + 0x26)) {
    return;
  }
  fVar5 = *(float *)(param_1 + 0x10);
  if (fVar5 < 2.1474836e+09) {
    iVar2 = (int)fVar5;
  }
  else {
    iVar2 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  fVar5 = fVar5 + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    bVar1 = (int)fVar5 == 10;
  }
  else {
    bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x7ffffff6;
  }
  if (bVar1) {
    if (fVar5 < 2.1474836e+09) {
      iVar4 = (int)fVar5;
    }
    else {
      iVar4 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar2 != iVar4) {
      FUN_08804544(param_1,0x1008b);
      fVar5 = *(float *)(param_1 + 0x10);
    }
  }
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (10 < uVar3) {
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x15) {
      fVar5 = *(float *)(param_1 + 0x8c) + 8.0;
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(float *)(param_1 + 0x8c) = fVar5;
      FUN_0880dbfc(fVar5,0x41200000,0,0,0,0,param_1,param_1 + 0x2c4);
      iVar2 = *(int *)(param_1 + 0x80);
      goto LAB_088b864c;
    }
  }
  iVar2 = *(int *)(param_1 + 0x80);
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 0xb) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
LAB_088b864c:
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x24) == '\x02')) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

