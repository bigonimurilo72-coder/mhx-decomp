// FUN_088ac734 @ 088ac734 (size 572)

void FUN_088ac734(int param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  
  if (param_2 != '\0') {
    if (*(ushort *)(param_1 + 0x314) < 9) {
      FUN_0880701c(param_1,1,0,0x10);
    }
    else {
      FUN_0880701c(param_1,0,0,0x10);
    }
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0x14;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  uVar3 = FUN_08922efc(&DAT_08a27878);
  uVar3 = uVar3 & 0xf;
  if (*(ushort *)(param_1 + 0x314) < 9) {
    iVar5 = 8;
    iVar7 = 4;
    bVar2 = uVar3 < 8;
  }
  else {
    iVar5 = 4;
    iVar7 = 2;
    bVar2 = uVar3 < 4;
  }
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  }
  else if (uVar3 < (uint)(iVar5 + iVar7)) {
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  }
  FUN_0880701c(param_1,0xe,1,0x10);
  *(undefined1 *)(param_1 + 0x8d) = 0;
  iVar5 = *(int *)(param_1 + 0x84);
  *(undefined1 *)(param_1 + 0x31c) = 0;
  if (iVar5 != 0) {
    if (*(int *)(param_1 + 0x88) != *(int *)(iVar5 + 8)) {
      cVar1 = *(char *)(param_1 + 0x96);
      goto LAB_088ac8a4;
    }
    fVar8 = *(float *)(param_1 + 0x10);
    if (fVar8 < 2.1474836e+09) {
      uVar4 = (undefined2)(int)fVar8;
    }
    else {
      uVar4 = (undefined2)(int)(fVar8 - 2.1474836e+09);
    }
    *(undefined2 *)(iVar5 + 0x7a) = uVar4;
    *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x7c) = 0;
  }
  cVar1 = *(char *)(param_1 + 0x96);
LAB_088ac8a4:
  uVar6 = *(undefined4 *)(param_1 + 0xc4);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x96) = 1;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar6 = FUN_08963d88(uVar6,0xf);
      FUN_08807928(param_1,0xe5,uVar6);
    }
    else {
      uVar6 = FUN_08963d88(uVar6,0xf);
      FUN_08807928(param_1,0xe7,uVar6);
    }
  }
  else if (*(short *)(param_1 + 0x66) == -0x4000) {
    uVar6 = FUN_08963d88(uVar6,0xf);
    FUN_08807c1c(param_1,0xe5,uVar6);
  }
  else {
    uVar6 = FUN_08963d88(uVar6,0xf);
    FUN_08807c1c(param_1,0xe7,uVar6);
  }
  FUN_088073cc(param_1);
  *(undefined1 *)(param_1 + 0x25) = 6;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

