// FUN_0883cd18 @ 0883cd18 (size 836)

void FUN_0883cd18(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 0x3d4) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x3d1) == '\0') {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x3d3);
  if (4 < bVar1) {
    return;
  }
  if (bVar1 == 1) {
    *(undefined1 *)(param_1 + 0x25) = 0x19;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 3;
    FUN_08804544(param_1,0x20003);
    return;
  }
  if (bVar1 == 2) {
    *(undefined1 *)(param_1 + 0x25) = 0x1a;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 4;
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x50));
    FUN_08804544(param_1,0x20003);
    return;
  }
  *(undefined1 *)(param_1 + 0x327) = 1;
  if (*(char *)(param_1 + 0x3d4) == '\x02') {
    *(undefined1 *)(param_1 + 0x25) = 0xd;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      FUN_0883fa20(param_1,0x12);
      fVar8 = *(float *)(param_1 + 0x3c4);
      goto LAB_0883ce3c;
    }
    FUN_0883fa20(param_1,0x13);
    *(undefined1 *)(param_1 + 0x327) = 2;
  }
  else {
    if (*(char *)(param_1 + 0x25) == '\a') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0883f870(param_1);
      cVar2 = *(char *)(param_1 + 0x25);
    }
    else {
      cVar2 = *(char *)(param_1 + 0x25);
    }
    if (cVar2 != '\x01') {
      fVar8 = *(float *)(param_1 + 0x3c4);
      goto LAB_0883ce3c;
    }
    if (*(char *)(param_1 + 0x3d3) == '\x04') {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_0883fa20(param_1,0x16);
      *(undefined1 *)(param_1 + 0x327) = 1;
      *(undefined4 *)(param_1 + 0x3c4) = 0x42200000;
    }
  }
  fVar8 = *(float *)(param_1 + 0x3c4);
LAB_0883ce3c:
  if (fVar8 < 2.1474836e+09) {
    bVar3 = (int)fVar8 == 0;
  }
  else {
    bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar3) {
    *(undefined4 *)(param_1 + 0x3c4) = 0x41a00000;
    FUN_0883e930(param_1);
    fVar8 = *(float *)(param_1 + 0x3c4);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x5c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x58),
               *(undefined1 *)(param_1 + 0x327));
    fVar8 = *(float *)(param_1 + 0x3c4);
  }
  if (fVar8 < 2.1474836e+09) {
    uVar5 = (uint)fVar8;
  }
  else {
    uVar5 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar5 < 0x14) {
    *(undefined4 *)(param_1 + 0x3c4) = 0x41a00000;
  }
  FUN_0883e8f8(param_1);
  FUN_0883ece8(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  uVar7 = *(undefined4 *)(param_1 + 0xc4);
  if (*(char *)(param_1 + 0x3d3) == '\x03') {
    if (*(char *)(param_1 + 0x327) == '\x01') {
      uVar7 = FUN_08963d88(uVar7,0x11);
      uVar4 = *(undefined2 *)(param_1 + 0x66);
      uVar6 = *(undefined1 *)(param_1 + 0x3d2);
    }
    else {
      uVar7 = FUN_08963d88(uVar7,0xd);
      uVar4 = *(undefined2 *)(param_1 + 0x66);
      uVar6 = *(undefined1 *)(param_1 + 0x3d2);
    }
  }
  else if (*(char *)(param_1 + 0x327) == '\x01') {
    uVar7 = FUN_08963d88(uVar7,0x11);
    uVar4 = *(undefined2 *)(param_1 + 0x66);
    uVar6 = *(undefined1 *)(param_1 + 0x3d2);
  }
  else {
    uVar7 = FUN_08963d88(uVar7,0xd);
    uVar4 = *(undefined2 *)(param_1 + 0x66);
    uVar6 = *(undefined1 *)(param_1 + 0x3d2);
  }
  FUN_0894d2cc(uVar7,uVar6,uVar4);
  FUN_0883cbb0(param_1,*(undefined1 *)(param_1 + 0x3d2),uVar7,*(undefined2 *)(param_1 + 0x66));
  return;
}

