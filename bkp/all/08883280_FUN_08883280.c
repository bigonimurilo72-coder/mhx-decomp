// FUN_08883280 @ 08883280 (size 748)

/* WARNING: Removing unreachable block (ram,0x08883364) */

void FUN_08883280(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08805928(auStack_54,param_1);
    FUN_08952de8(0,auStack_54,*(undefined2 *)(param_1 + 0x66));
    FUN_08805928(auStack_48,param_1);
    FUN_08952f40(0x3f000000,auStack_48,5);
    iVar1 = *(int *)(param_1 + 0x78);
    if (((iVar1 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8))) &&
       (*(char *)(iVar1 + 0x24) == '\x01')) {
      FUN_0880786c(iVar1,0);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x34) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    FUN_08946f10(param_1 + 0x2c,3);
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    FUN_08807100(param_1);
    if (*(byte *)(param_1 + 0x26) == 0) {
      fVar3 = -*(float *)(param_1 + 0x90);
      if (fVar3 / 10.0 < 2.1474836e+09) {
        iVar1 = (int)(fVar3 / 10.0);
      }
      else {
        iVar1 = (int)(fVar3 / 10.0 - 2.1474836e+09) + -0x80000000;
      }
      *(int *)(param_1 + 0xa4) = iVar1;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else {
      if (1 < *(byte *)(param_1 + 0x26)) {
        iVar1 = *(int *)(param_1 + 0xc4);
        goto LAB_08883548;
      }
      if (*(int *)(param_1 + 0xa4) == 0) {
        FUN_08805928(auStack_3c,param_1);
        FUN_08952de8(0,auStack_3c,*(undefined2 *)(param_1 + 0x66));
        FUN_08805928(auStack_30,param_1);
        FUN_08952f40(0x3f000000,auStack_30,5);
        FUN_08946f10(param_1 + 0x2c,3);
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
      else {
        fVar3 = *(float *)(param_1 + 0x18) + DAT_089ef680;
        *(float *)(param_1 + 0x18) = fVar3;
        if (fVar3 < 2.1474836e+09) {
          uVar2 = (uint)fVar3;
        }
        else {
          uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar2 < 3) {
          iVar1 = *(int *)(param_1 + 0xc4);
          goto LAB_08883548;
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
        FUN_08805928(&local_24,param_1);
        local_60 = local_24;
        local_58 = local_1c;
        fVar3 = (float)*(int *)(param_1 + 0xa4);
        if (*(int *)(param_1 + 0xa4) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_5c = local_20 - fVar3 * 10.0;
        FUN_08952de8(0,&local_60,*(undefined2 *)(param_1 + 0x66));
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0xc4);
LAB_08883548:
  *(float *)(*(int *)(iVar1 + 0x80) + 500) =
       *(float *)(*(int *)(iVar1 + 0x80) + 500) + *(float *)(param_1 + 0x90);
  return;
}

