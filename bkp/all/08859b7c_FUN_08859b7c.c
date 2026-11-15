// FUN_08859b7c @ 08859b7c (size 844)

void FUN_08859b7c(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,4,1,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    goto LAB_08859e90;
  }
  if (*(char *)(param_1 + 0x26) != '\x01') {
    cVar1 = *(char *)(param_1 + 0xdb);
    goto LAB_08859e94;
  }
  fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar8;
  if (fVar8 < 2.1474836e+09) {
    uVar6 = (uint)fVar8;
  }
  else {
    uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
  }
  if (9 < uVar6) {
    *(undefined1 *)(param_1 + 0x26) = 2;
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar3 = FUN_08805638(0x360);
    iVar7 = 0;
    if (iVar3 != 0) {
      FUN_0880cd58(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar3 + 800) = 0;
      *(undefined4 *)(iVar3 + 0x324) = 0;
      *(undefined4 *)(iVar3 + 0x328) = 0;
      *(undefined4 *)(iVar3 + 0x32c) = 0;
      *(undefined4 *)(iVar3 + 0x330) = 0;
      *(undefined1 *)(iVar3 + 0x358) = 0;
      *(undefined1 *)(iVar3 + 0x359) = 0;
      uVar6 = 0;
      iVar7 = iVar3;
      do {
        *(undefined4 *)(iVar7 + 0x334) = 0;
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + 4;
      } while (uVar6 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cbec8;
      iVar7 = iVar3;
    }
    *(int *)(param_1 + 0xa4) = iVar7;
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
      *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x2c) = *(undefined4 *)(iVar7 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x30) = *(undefined4 *)(iVar7 + 0x34);
      *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x34) = *(undefined4 *)(iVar7 + 0x38);
      iVar7 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
      local_20 = *(undefined4 *)(iVar7 + 0x30);
      local_1c = *(undefined4 *)(iVar7 + 0x34);
      local_18 = *(undefined4 *)(iVar7 + 0x38);
      iVar7 = FUN_08805448(param_1 + 0x2c,&local_20);
      iVar3 = *(int *)(param_1 + 0xa4);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        if ((iVar7 < 0x2001) ||
           ((bVar2 = iVar7 < 0x4001, 0xc000 < iVar7 && (bVar2 = iVar7 < 0x4001, iVar7 < 0x10000))))
        {
          iVar7 = 0x2000;
          bVar2 = true;
        }
        if (bVar2) goto LAB_08859dc8;
        if (iVar7 < 0xc001) {
          iVar7 = 0x4000;
          goto LAB_08859dc8;
        }
        *(short *)(iVar3 + 0x70) = (short)iVar7;
      }
      else {
        if ((iVar7 < 0x4001) ||
           ((bVar2 = iVar7 < 0x4001, 0xe000 < iVar7 && (bVar2 = iVar7 < 0x4001, iVar7 < 0x10000))))
        {
          iVar7 = 0xe000;
          bVar2 = false;
        }
        if (!bVar2) {
          if (0xc000 < iVar7) {
            *(short *)(iVar3 + 0x70) = (short)iVar7;
            goto LAB_08859dcc;
          }
          iVar7 = 0xc000;
        }
LAB_08859dc8:
        *(short *)(iVar3 + 0x70) = (short)iVar7;
      }
LAB_08859dcc:
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
      iVar4 = FUN_08951e9c(param_1,7,iVar3,0);
      *(int *)(param_1 + 0x9c) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x9c) = 0;
LAB_08859e5c:
        iVar7 = *(int *)(param_1 + 0xa4);
        uVar5 = *(undefined2 *)(param_1 + 0x66);
      }
      else {
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x9c) = 0;
          goto LAB_08859e5c;
        }
        *(float *)(*(int *)(iVar4 + 0xcc) + 0x1c) =
             ((float)iVar7 * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927 + 90.0;
        iVar7 = *(int *)(param_1 + 0xa4);
        uVar5 = *(undefined2 *)(param_1 + 0x66);
      }
      *(undefined2 *)(iVar7 + 0x66) = uVar5;
      *(int *)(*(int *)(param_1 + 0xa4) + 0xac) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xa8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 8);
    }
  }
LAB_08859e90:
  cVar1 = *(char *)(param_1 + 0xdb);
LAB_08859e94:
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  FUN_08807100(param_1);
  return;
}

