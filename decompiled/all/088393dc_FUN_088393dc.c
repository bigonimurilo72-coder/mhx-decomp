// FUN_088393dc @ 088393dc (size 492)

void FUN_088393dc(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    return;
  }
  bVar4 = false;
  if ((*(uint *)(param_1 + 0x368) & 0x8000) != 0) {
    bVar5 = *(byte *)(param_1 + 0x361) & 1;
    if (bVar5 == 0) {
      if (*(char *)(param_1 + 0x328) != '\0') {
        cVar2 = *(char *)(param_1 + 0x3d1);
        goto LAB_08839558;
      }
      bVar1 = *(byte *)(param_1 + 0x3d5);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x3d5);
    }
    uVar6 = (uint)bVar1;
    fVar8 = *(float *)(param_1 + 0x3c8);
    if (fVar8 < 2.1474836e+09) {
      uVar7 = (uint)fVar8;
    }
    else {
      uVar7 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar7 < *(uint *)(&DAT_089af0d8 + uVar6 * 4)) {
LAB_08839514:
      bVar3 = uVar6 < 3;
    }
    else if ((uVar6 < 2) || (bVar3 = uVar6 < 3, bVar5 != 0)) {
      FUN_0894db30(uVar6);
      *(char *)(param_1 + 0x3d5) = *(char *)(param_1 + 0x3d5) + '\x01';
      uVar6 = (uint)*(byte *)(param_1 + 0x3d5);
      if (uVar6 == 1) {
        FUN_08804544(param_1,0x2000f);
        uVar6 = (uint)*(byte *)(param_1 + 0x3d5);
      }
      bVar3 = uVar6 < 3;
      if (uVar6 == 3) {
        FUN_08804544(param_1,0x20011);
        (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x10);
        uVar6 = (uint)*(byte *)(param_1 + 0x3d5);
        goto LAB_08839514;
      }
    }
    bVar4 = true;
    if (bVar3) {
      if (uVar6 < 2) {
        fVar8 = *(float *)(param_1 + 0x3c8);
      }
      else {
        bVar4 = true;
        if ((*(byte *)(param_1 + 0x361) & 1) == 0) goto LAB_08839554;
        fVar8 = *(float *)(param_1 + 0x3c8);
      }
      *(float *)(param_1 + 0x3c8) = fVar8 + DAT_089ef680;
      bVar4 = true;
    }
  }
LAB_08839554:
  cVar2 = *(char *)(param_1 + 0x3d1);
LAB_08839558:
  if ((cVar2 == '\0') || (*(char *)(param_1 + 0x3d2) == '\b')) {
    if (bVar4) {
      return;
    }
    bVar5 = *(byte *)(param_1 + 0x3d5);
  }
  else {
    bVar5 = *(byte *)(param_1 + 0x3d5);
  }
  if (bVar5 != 0) {
    if (2 < bVar5) {
      FUN_08804544(param_1,0x20012);
    }
    FUN_08804544(param_1,0x20010);
  }
  *(undefined1 *)(param_1 + 0x3d5) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  return;
}

