// FUN_0889ac70 @ 0889ac70 (size 1004)

void FUN_0889ac70(int param_1)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  float fVar9;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 9;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x75) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0x26);
  }
  else {
    iVar4 = FUN_08898664(param_1);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0889a9cc(param_1);
      return;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x26);
  }
  switch(uVar1) {
  case 0:
    bVar3 = FUN_08922efc(&DAT_08a27878);
    if (bVar3 < 0x80) {
      *(undefined1 *)(param_1 + 0x73) = 3;
    }
    else if (bVar3 < 0xd0) {
      *(undefined1 *)(param_1 + 0x73) = 4;
    }
    else {
      *(undefined1 *)(param_1 + 0x73) = 5;
    }
    iVar4 = FUN_08898438(param_1);
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x75) = 1;
      *(undefined1 *)(param_1 + 0x26) = 2;
      return;
    }
    *(undefined1 *)(param_1 + 0x75) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 1:
    iVar4 = FUN_088984b8(param_1);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x75) = 1;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
switchD_0889ad04_caseD_2:
      FUN_0880701c(param_1,7,1,0x10);
      cVar7 = *(char *)(param_1 + 0xdb);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
LAB_0889ae00:
      if (cVar7 != '\0') {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
LAB_0889ae20:
        *(undefined1 *)(param_1 + 0x75) = 0;
        *(undefined1 *)(param_1 + 0xe4) = 5;
        FUN_0880701c(param_1,8,0,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    break;
  case 2:
    goto switchD_0889ad04_caseD_2;
  case 3:
    cVar7 = *(char *)(param_1 + 0xdb);
    goto LAB_0889ae00;
  case 4:
    goto LAB_0889ae20;
  case 5:
    uVar5 = FUN_088078bc(param_1);
    if ((uVar5 & 0x10) == 0) {
      cVar7 = *(char *)(param_1 + 0xdb);
    }
    else {
      *(char *)(param_1 + 0x73) = *(char *)(param_1 + 0x73) + -1;
      iVar6 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar6 != 0) {
        FUN_0880cd58(iVar6);
        *(undefined **)(iVar6 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar6 + 800) = 0;
        *(undefined4 *)(iVar6 + 0x324) = 0;
        *(undefined4 *)(iVar6 + 0x328) = 0;
        *(undefined4 *)(iVar6 + 0x32c) = 0;
        *(undefined4 *)(iVar6 + 0x330) = 0;
        *(undefined1 *)(iVar6 + 0x358) = 0;
        *(undefined1 *)(iVar6 + 0x359) = 0;
        uVar5 = 0;
        iVar4 = iVar6;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar6 + 0xb0) = &DAT_089ccfc8;
        iVar4 = iVar6;
      }
      if (iVar4 == 0) {
        cVar7 = *(char *)(param_1 + 0xdb);
      }
      else {
        iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x13);
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar6 + 0x30);
        uVar8 = *(undefined4 *)(iVar6 + 0x34);
        *(undefined4 *)(iVar4 + 0x34) = 0;
        *(undefined4 *)(iVar4 + 0x30) = uVar8;
        *(undefined2 *)(iVar4 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        FUN_0894d068(0xcc,iVar4 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x10016);
        cVar7 = *(char *)(param_1 + 0xdb);
      }
    }
    if (cVar7 != '\0') {
      if (*(char *)(param_1 + 0x73) == '\0') {
        FUN_0880701c(param_1,9,1,0x10);
        *(undefined1 *)(param_1 + 0x75) = 1;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
      }
      else {
        iVar4 = FUN_08898438(param_1);
        if (iVar4 == 0) {
          FUN_0880701c(param_1,0x10,1,0x10);
          *(undefined1 *)(param_1 + 0x75) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0x41700000;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
        else {
          *(undefined1 *)(param_1 + 0x75) = 0;
          *(undefined1 *)(param_1 + 0x26) = 1;
        }
      }
    }
    break;
  case 6:
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar2 = (int)fVar9 == 0;
    }
    else {
      bVar2 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x75) = 1;
      FUN_08898328(param_1,2);
    }
  }
  return;
}

