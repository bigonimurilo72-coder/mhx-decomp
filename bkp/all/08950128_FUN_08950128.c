// FUN_08950128 @ 08950128 (size 688)

/* WARNING: Removing unreachable block (ram,0x0895031c) */
/* WARNING: Removing unreachable block (ram,0x08950348) */

void FUN_08950128(int param_1)

{
  byte bVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    iVar5 = *(int *)(param_1 + 0xac);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else if (*(int *)(iVar5 + 8) == *(int *)(param_1 + 0xa8)) {
      uVar8 = *(undefined4 *)(iVar5 + 0x30);
      uVar9 = *(undefined4 *)(iVar5 + 0x34);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(param_1 + 0x30) = uVar8;
      *(undefined4 *)(param_1 + 0x34) = uVar9;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined1 *)(param_1 + 0x6c) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else if (bVar1 < 2) {
    fVar7 = *(float *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0xac);
    if (fVar7 < 2.1474836e+09) {
      iVar4 = (int)fVar7;
    }
    else {
      iVar4 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar7 - DAT_089ef680;
    if (iVar4 == 0) {
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
    }
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    else if (*(int *)(iVar5 + 8) == *(int *)(param_1 + 0xa8)) {
      uVar8 = *(undefined4 *)(iVar5 + 0x30);
      uVar9 = *(undefined4 *)(iVar5 + 0x34);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(param_1 + 0x30) = uVar8;
      *(undefined4 *)(param_1 + 0x34) = uVar9;
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else if (bVar1 < 3) {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      fVar7 = *(float *)(param_1 + 0x2c);
      while( true ) {
        local_2c = *(float *)(param_1 + 0x30);
        local_28 = *(undefined4 *)(param_1 + 0x34);
        local_30 = fVar7;
        uVar3 = FUN_08922efc(&DAT_08a27878);
        fVar2 = local_2c;
        local_30 = fVar7 + (float)(uVar3 % 0x15);
        uVar3 = FUN_08922efc(&DAT_08a27878);
        local_2c = fVar2 + (float)(uVar3 % 0x15);
        FUN_0894fe10(1,&local_30);
        uVar6 = uVar6 + 1 & 0xff;
        if (*(uint *)(param_1 + 0x74) <= uVar6) break;
        fVar7 = *(float *)(param_1 + 0x2c);
      }
    }
    FUN_08804544(param_1,0x10070);
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  iVar5 = FUN_088041e8(0x41200000,param_1);
  if (iVar5 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

