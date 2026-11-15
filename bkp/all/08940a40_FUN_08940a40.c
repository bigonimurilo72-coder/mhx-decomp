// FUN_08940a40 @ 08940a40 (size 928)

void FUN_08940a40(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_088185c8(&DAT_089f2a00,0x40,0);
  iVar2 = FUN_088185c8(&DAT_089f2a00,0x41,0);
  if (iVar1 + iVar2 < 3) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x76) = 0;
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880e118(0x41200000,0x420c0000,0x41f80000,0x40800000,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41200000,0x41f00000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    *(undefined1 *)(param_1 + 0x27) = 1;
    iVar2 = FUN_088052c8(0x140);
    iVar1 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cea88;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x94) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 8);
    }
    if (*(char *)(param_1 + 0x6b) == '\0') {
      if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
      }
      else {
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
      }
    }
    else {
      if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
      }
      else {
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
      }
      iVar2 = FUN_08805638(0x360);
      iVar1 = 0;
      if (iVar2 != 0) {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar4 = 0;
        iVar1 = iVar2;
        do {
          *(undefined4 *)(iVar1 + 0x334) = 0;
          uVar4 = uVar4 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar4 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cbfe0;
        iVar1 = iVar2;
      }
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
        cVar3 = *(char *)(param_1 + 0x6b);
        if (cVar3 == '\x02') {
          if (*(char *)(DAT_08a27a00 + 0x25) == '\x0e') {
            *(undefined1 *)(iVar1 + 0x6b) = 1;
            cVar3 = *(char *)(param_1 + 0x6b);
          }
          else {
            uVar5 = *(undefined4 *)(param_1 + 0x30);
            uVar6 = *(undefined4 *)(param_1 + 0x34);
            *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
            *(undefined4 *)(iVar1 + 0x30) = uVar5;
            *(undefined4 *)(iVar1 + 0x34) = uVar6;
            if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
              *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x2c) - 25.0;
              cVar3 = *(char *)(param_1 + 0x6b);
            }
            else {
              *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x2c) + 25.0;
              cVar3 = *(char *)(param_1 + 0x6b);
            }
          }
        }
        if (cVar3 == '\0') {
          *(undefined4 *)(iVar1 + 0x98) = 0;
        }
        else {
          *(int *)(iVar1 + 0x98) = param_1;
          *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(param_1 + 8);
        }
      }
    }
  }
  else if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

