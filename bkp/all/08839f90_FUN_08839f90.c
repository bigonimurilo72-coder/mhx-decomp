// FUN_08839f90 @ 08839f90 (size 1856)

void FUN_08839f90(int param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  undefined4 uVar12;
  float fVar13;
  
  iVar10 = 0;
  if (*(char *)(param_1 + 0x3d4) == '\0') {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x3d1);
  if (cVar1 == '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x3d2) == '\x0f') || (*(char *)(param_1 + 0x3d2) == '\x10')) {
    iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    cVar1 = *(char *)(param_1 + 0x3d2);
  }
  else {
    *(undefined1 *)(param_1 + 0x327) = 1;
    if (*(char *)(param_1 + 0x3d4) == '\x02') {
      *(undefined1 *)(param_1 + 0x25) = 0xd;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (cVar1 == '\x02') {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          FUN_0883fa20(param_1,0x14);
          *(undefined1 *)(param_1 + 0x327) = 2;
LAB_0883a0e4:
          fVar13 = *(float *)(param_1 + 0x3c4);
        }
        else {
          FUN_0883fa20(param_1,0x15);
          fVar13 = *(float *)(param_1 + 0x3c4);
        }
      }
      else {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          FUN_0883fa20(param_1,0x12);
          *(undefined1 *)(param_1 + 0x327) = 2;
          goto LAB_0883a0e4;
        }
        FUN_0883fa20(param_1,0x13);
        fVar13 = *(float *)(param_1 + 0x3c4);
      }
    }
    else {
      cVar2 = *(char *)(param_1 + 0x25);
      if (cVar1 == '\x02') {
        if ((cVar2 == '\x01') || (cVar2 == '\a')) {
          *(undefined1 *)(param_1 + 0x25) = 7;
          *(undefined1 *)(param_1 + 0x26) = 0;
          FUN_0883fa20(param_1,0x16);
          fVar13 = *(float *)(param_1 + 0x3c4);
        }
        else {
          fVar13 = *(float *)(param_1 + 0x3c4);
        }
      }
      else {
        if (cVar2 == '\a') {
          *(undefined1 *)(param_1 + 0x25) = 1;
          *(undefined1 *)(param_1 + 0x26) = 0;
          FUN_0883f870(param_1);
          goto LAB_0883a0e4;
        }
        fVar13 = *(float *)(param_1 + 0x3c4);
      }
    }
    if (fVar13 < 2.1474836e+09) {
      bVar6 = (int)fVar13 == 0;
    }
    else {
      bVar6 = (int)(fVar13 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar6) {
      *(undefined4 *)(param_1 + 0x3c4) = 0x41a00000;
      FUN_0883e930(param_1);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0x5c))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x58),
                 *(undefined1 *)(param_1 + 0x327));
    }
    *(undefined4 *)(param_1 + 0x3c4) = 0x41a00000;
    FUN_0883e8f8(param_1);
    FUN_0883ece8(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    if (*(char *)(param_1 + 0x327) == '\x01') {
      iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      uVar3 = *(undefined1 *)(param_1 + 0x3d2);
      uVar5 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xf);
      uVar3 = *(undefined1 *)(param_1 + 0x3d2);
      uVar5 = *(undefined2 *)(param_1 + 0x66);
    }
    FUN_0894d2cc(iVar7,uVar3,uVar5);
    cVar1 = *(char *)(param_1 + 0x3d2);
  }
  if (cVar1 == '\x0f') {
    iVar7 = (uint)*(byte *)(param_1 + 0x3d3) * 4;
    iVar9 = param_1 + iVar7;
    *(float *)(iVar9 + 0x32c) = *(float *)(iVar9 + 0x32c) - *(float *)(&DAT_089af118 + iVar7);
  }
  else {
    iVar10 = FUN_0880689c(6);
    iVar10 = (**(code **)(*(int *)(iVar10 + 0xc) + 0xc))
                       (iVar10 + *(short *)(*(int *)(iVar10 + 0xc) + 8));
    if (iVar10 == 0) {
      uVar3 = *(undefined1 *)(param_1 + 0x3d2);
      goto LAB_0883a318;
    }
    *(undefined2 *)(iVar10 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar7 + 0x30);
    uVar12 = *(undefined4 *)(iVar7 + 0x34);
    *(undefined4 *)(iVar10 + 0x34) = 0;
    *(undefined4 *)(iVar10 + 0x30) = uVar12;
    *(undefined1 *)(iVar10 + 0x68) = 6;
    uVar3 = *(undefined1 *)(param_1 + 0x3d2);
    *(undefined1 *)(iVar10 + 0x6a) = 0;
    *(undefined1 *)(iVar10 + 0x69) = uVar3;
    *(undefined1 *)(iVar10 + 0x6b) = 0;
    bVar11 = *(byte *)(param_1 + 0x3d2);
    if (bVar11 == 0) {
      if (*(char *)(param_1 + 0x25) == '\x04') {
        if (*(char *)(param_1 + 0x26) != '\x03') {
          *(undefined1 *)(iVar10 + 0x6b) = 1;
          bVar11 = *(byte *)(param_1 + 0x3d2);
        }
        uVar8 = (uint)*(byte *)(param_1 + 0x3d3);
      }
      else {
        uVar8 = (uint)*(byte *)(param_1 + 0x3d3);
      }
    }
    else {
      uVar8 = (uint)*(byte *)(param_1 + 0x3d3);
    }
    iVar9 = uVar8 * 4;
    *(char *)(param_1 + uVar8 + 0x350) = *(char *)(param_1 + uVar8 + 0x350) + '\x01';
    iVar7 = param_1 + iVar9;
    if (bVar11 < 0xe) {
      *(float *)(iVar7 + 0x32c) = *(float *)(iVar7 + 0x32c) - *(float *)(&DAT_089af0f4 + iVar9);
    }
    else {
      *(float *)(iVar7 + 0x32c) = *(float *)(iVar7 + 0x32c) - *(float *)(&DAT_089af118 + iVar9);
    }
  }
  uVar3 = *(undefined1 *)(param_1 + 0x3d2);
LAB_0883a318:
  switch(uVar3) {
  case 1:
    iVar10 = *(int *)(param_1 + 0xb0);
    sVar4 = *(short *)(iVar10 + 0x38);
    uVar8 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar10 + 0x3c))(param_1 + sVar4,uVar8 % 3 + 0xb);
    break;
  case 2:
    iVar10 = *(int *)(param_1 + 0xb0);
    sVar4 = *(short *)(iVar10 + 0x38);
    uVar8 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar10 + 0x3c))(param_1 + sVar4,(uVar8 & 1) + 0xe);
    break;
  case 3:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x11);
    break;
  case 4:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1f);
    break;
  case 5:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1a);
    break;
  case 6:
    if (iVar10 == 0) {
      iVar10 = *(int *)(param_1 + 0xb0);
    }
    else {
      if ((*(uint *)(param_1 + 0x368) & 0x40) == 0) {
        if ((*(uint *)(param_1 + 0x368) & 0x10) == 0) {
          *(undefined1 *)(iVar10 + 0x6b) = 1;
        }
        else {
          *(undefined1 *)(iVar10 + 0x6b) = 2;
        }
      }
      iVar10 = *(int *)(param_1 + 0xb0);
    }
    (**(code **)(iVar10 + 0x3c))(param_1 + *(short *)(iVar10 + 0x38),0x18);
    break;
  case 7:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1b);
    break;
  case 8:
    if ((*(uint *)(param_1 + 0x36c) & 0x8000) != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1d);
    }
    break;
  case 9:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x19);
    break;
  case 10:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1e);
    break;
  case 0xb:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1c);
    break;
  case 0xc:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x17);
    break;
  case 0xe:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1a);
    break;
  case 0xf:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x18);
    *(undefined4 *)(param_1 + 800) = 0;
    *(undefined1 *)(param_1 + 0x325) = 2;
    FUN_08804544(param_1,0x20049);
    break;
  case 0x10:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1b);
    *(undefined1 *)(param_1 + 0x325) = 1;
    break;
  case 0x11:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1d);
    break;
  case 0x12:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x19);
    break;
  case 0x13:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1e);
    break;
  case 0x14:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1c);
    break;
  case 0x15:
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x17);
  }
  return;
}

