// FUN_0884e928 @ 0884e928 (size 1280)

/* WARNING: Removing unreachable block (ram,0x0884e96c) */

void FUN_0884e928(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      iVar5 = *(int *)(param_1 + 0xd4);
      uVar9 = FUN_08992534(*(undefined4 *)(iVar5 + 0xe4));
      uVar10 = FUN_08992534(DAT_089ef680);
      uVar10 = FUN_089929a4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),DAT_089b03c8,DAT_089b03cc);
      uVar9 = FUN_089928c8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                           (int)((ulonglong)uVar10 >> 0x20));
      uVar8 = FUN_089931c4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      *(undefined4 *)(iVar5 + 0xe4) = uVar8;
      if (1.0 <= *(float *)(*(int *)(param_1 + 0xd4) + 0xe4)) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xe4) = 0x3f800000;
      }
      FUN_08807364(param_1);
      cVar3 = *(char *)(param_1 + 0x25);
      goto LAB_0884ed64;
    }
    FUN_088041b4(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      fVar7 = *(float *)(param_1 + 0x48) * -0.5;
      *(float *)(param_1 + 0x48) = fVar7;
      if (fVar7 < 0.0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      FUN_08804544(param_1,0x2001d);
    }
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar4 < 0x1e) {
      cVar3 = *(char *)(param_1 + 0x25);
      goto LAB_0884ed64;
    }
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      iVar5 = FUN_088041e8(0x41a00000,param_1);
      if (iVar5 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 5;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
      if (*(int *)(param_1 + 0xc4) != 0) {
        FUN_08922ed4();
        FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xc4));
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0xb8));
        *(undefined4 *)(param_1 + 0xb8) = 0;
      }
      FUN_08806c8c(param_1,0x20100);
      *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xe4) = 0;
      FUN_08804544(param_1,0x2004c);
      FUN_08804544(param_1,0x1008a);
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
      FUN_0880dbfc(0x41400000,0x43480000,0,0,0xc2c80000,0,param_1,param_1 + 0x2c4);
      *(undefined2 *)(param_1 + 0x314) = 1;
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x31c) = 0x39;
    }
  }
  else {
    if (bVar1 < 3) {
      fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (0x77 < uVar4) {
        *(undefined1 *)(param_1 + 0x25) = 3;
      }
      FUN_08807364(param_1);
      cVar3 = *(char *)(param_1 + 0x25);
      goto LAB_0884ed64;
    }
    if (3 < bVar1) {
      cVar3 = *(char *)(param_1 + 0x25);
      goto LAB_0884ed64;
    }
    iVar5 = *(int *)(param_1 + 0xd4);
    uVar9 = FUN_08992534(*(undefined4 *)(iVar5 + 0xe0));
    uVar10 = FUN_08992534(DAT_089ef680);
    uVar2 = DAT_089b03cc;
    uVar8 = DAT_089b03c8;
    uVar10 = FUN_089929a4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),DAT_089b03c8,DAT_089b03cc);
    uVar9 = FUN_08992930((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
    uVar6 = FUN_089931c4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    *(undefined4 *)(iVar5 + 0xe0) = uVar6;
    iVar5 = *(int *)(param_1 + 0xd4);
    uVar9 = FUN_08992534(*(undefined4 *)(iVar5 + 0xe8));
    uVar10 = FUN_08992534(DAT_089ef680);
    uVar10 = FUN_089929a4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar8,uVar2);
    uVar9 = FUN_08992930((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
    uVar6 = FUN_089931c4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    *(undefined4 *)(iVar5 + 0xe8) = uVar6;
    uVar9 = FUN_08992534(*(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xe8));
    iVar5 = FUN_08992f40((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar8,uVar2);
    if (iVar5 < 1) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    FUN_08807364(param_1);
  }
  cVar3 = *(char *)(param_1 + 0x25);
LAB_0884ed64:
  if (cVar3 == '\0') {
    uVar8 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    fVar7 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar4 = (uint)fVar7;
    }
    else {
      uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x12 < uVar4) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_08804544(param_1,0x20042);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar8;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}

