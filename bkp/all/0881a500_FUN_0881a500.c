// FUN_0881a500 @ 0881a500 (size 608)

void FUN_0881a500(int param_1)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  FUN_08806918();
  FUN_08806dd4(param_1);
  *(float *)(param_1 + 0x2c) = DAT_089aa8e0 + -5000.0;
  fVar2 = DAT_089aa8e4;
  *(undefined2 *)(param_1 + 0x66) = 0x4000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  *(float *)(param_1 + 0x30) = fVar2 + 5000.0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_0881981c(param_1);
  *(undefined1 *)(param_1 + 0xe4) = 4;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  uVar6 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  iVar5 = 0;
  do {
    *(undefined1 *)(iVar3 + iVar5) = 0;
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 0xf0;
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  } while (uVar6 < 0x1b);
  *(undefined1 *)(iVar3 + 0x1e0) = 1;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x3c0) = 1;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x5a0) = 1;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1950) = 1;
  puVar4 = *(undefined1 **)(*(int *)(param_1 + 0xc4) + 0x7c);
  if ((*(byte *)(DAT_08a27a00 + 0x361) & 4) == 0) {
    *puVar4 = 1;
    bVar1 = *(byte *)(DAT_08a27a00 + 0x361);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  }
  else {
    puVar4[0xff0] = 1;
    bVar1 = *(byte *)(DAT_08a27a00 + 0x361);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  }
  if ((bVar1 & 8) == 0) {
    *(undefined1 *)(iVar3 + 0xf0) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x2d0) = 1;
    bVar1 = *(byte *)(DAT_08a27a00 + 0x361);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  }
  else {
    *(undefined1 *)(iVar3 + 0xe10) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xf00) = 1;
    bVar1 = *(byte *)(DAT_08a27a00 + 0x361);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  }
  if ((bVar1 & 2) == 0) {
    *(undefined1 *)(iVar3 + 0x4b0) = 1;
    bVar1 = *(byte *)(DAT_08a27a00 + 0x361);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  }
  else {
    *(undefined1 *)(iVar3 + 0x1860) = 1;
    bVar1 = *(byte *)(DAT_08a27a00 + 0x361);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
  }
  if ((bVar1 & 1) == 0) {
    *(undefined1 *)(iVar3 + 0x870) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x960) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xb40) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xc30) = 1;
  }
  else {
    *(undefined1 *)(iVar3 + 0x12c0) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x13b0) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1590) = 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1680) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  return;
}

