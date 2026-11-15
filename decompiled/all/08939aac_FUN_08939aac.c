// FUN_08939aac @ 08939aac (size 1656)

/* WARNING: Removing unreachable block (ram,0x08939b30) */

void FUN_08939aac(int param_1)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  fVar7 = *(float *)(param_1 + 0x10);
  if (fVar7 < 2.1474836e+09) {
    iVar4 = (int)fVar7;
  }
  else {
    iVar4 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
  }
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
  if (bVar1 < 2) {
    fVar7 = *(float *)(param_1 + 0x10);
    if (bVar1 == 0) {
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar5 % 0x12 == 1) {
        if (fVar7 < 2.1474836e+09) {
          iVar6 = (int)fVar7;
        }
        else {
          iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
        }
        if (iVar4 != iVar6) {
          FUN_08804544(param_1,0x10048);
        }
      }
      FUN_08804000(param_1);
      fVar7 = *(float *)(param_1 + 0x10);
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x50 < uVar5) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      if (fVar7 < 2.1474836e+09) {
        bVar2 = (int)fVar7 == 0x3c;
      }
      else {
        bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x7fffffc4;
      }
      if (bVar2) {
        if (fVar7 < 2.1474836e+09) {
          iVar6 = (int)fVar7;
        }
        else {
          iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
        }
        if (((iVar4 != iVar6) && (iVar4 = *(int *)(param_1 + 0x70), iVar4 != 0)) &&
           (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8))) {
          *(undefined1 *)(iVar4 + 0x26) = 1;
          fVar7 = *(float *)(param_1 + 0x10);
        }
      }
      if (fVar7 < 2.1474836e+09) {
        uVar5 = (uint)fVar7;
      }
      else {
        uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar5) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 % 0x12 == 1) {
      if (fVar7 < 2.1474836e+09) {
        iVar6 = (int)fVar7;
      }
      else {
        iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar4 != iVar6) {
        FUN_08804544(param_1,0x10048);
      }
    }
    FUN_08804000(param_1);
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x50 < uVar5) {
      iVar4 = *(int *)(param_1 + 0x70);
      if (iVar4 == 0) {
        uVar3 = *(ushort *)(param_1 + 0x324);
      }
      else if (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8)) {
        *(undefined1 *)(iVar4 + 0x31d) = 0;
        uVar3 = *(ushort *)(param_1 + 0x324);
      }
      else {
        uVar3 = *(ushort *)(param_1 + 0x324);
      }
      *(ushort *)(param_1 + 0x324) = uVar3 & 0xfffe;
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar4 = *(int *)(param_1 + 0x78);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      if ((iVar4 != 0) && (*(int *)(iVar4 + 8) == *(int *)(param_1 + 0x7c))) {
        *(undefined1 *)(iVar4 + 0x26) = 2;
        FUN_08804544(param_1,0x10045);
      }
    }
  }
  else if (bVar1 < 4) {
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      bVar2 = (int)fVar7 == 0x30;
    }
    else {
      bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x7fffffd0;
    }
    if (bVar2) {
      if (fVar7 < 2.1474836e+09) {
        iVar6 = (int)fVar7;
      }
      else {
        iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
      }
      if (((iVar4 != iVar6) && (iVar4 = *(int *)(param_1 + 0x78), iVar4 != 0)) &&
         (*(int *)(iVar4 + 8) == *(int *)(param_1 + 0x7c))) {
        *(undefined1 *)(iVar4 + 0x26) = 1;
        FUN_08804544(param_1,0x10045);
        fVar7 = *(float *)(param_1 + 0x10);
      }
    }
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x3c < uVar5) {
      iVar4 = *(int *)(param_1 + 0x70);
      if (iVar4 == 0) {
        uVar3 = *(ushort *)(param_1 + 0x324);
      }
      else {
        if (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8)) {
          *(undefined1 *)(iVar4 + 0x31d) = 1;
        }
        uVar3 = *(ushort *)(param_1 + 0x324);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(ushort *)(param_1 + 0x324) = uVar3 | 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_20 = *(float *)(param_1 + 0x2c) - 60.0;
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  FUN_0880b624(param_1,&local_20);
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (*(int *)(param_1 + 0x74) == *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
  }
  return;
}

