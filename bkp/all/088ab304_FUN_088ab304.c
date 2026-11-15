// FUN_088ab304 @ 088ab304 (size 752)

void FUN_088ab304(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  float fVar8;
  float local_50 [4];
  float local_40;
  undefined4 local_3c;
  undefined4 local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    else {
      fVar8 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        bVar2 = (int)fVar8 == 0;
      }
      else {
        bVar2 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0880701c(param_1,9,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x1006e);
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      uVar7 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      FUN_088a927c(param_1);
      uVar7 = *(undefined4 *)(param_1 + 0xc4);
    }
    iVar4 = FUN_08963d88(uVar7,0x10);
    local_50[3] = *(float *)(param_1 + 0x2c);
    local_50[0] = *(float *)(iVar4 + 0x30) - local_50[3];
    local_50[1] = 0.0;
    local_40 = *(float *)(param_1 + 0x30) + 20.0;
    local_50[2] = 0.0;
    local_3c = *(undefined4 *)(param_1 + 0x34);
    iVar5 = FUN_0880d45c(param_1,local_50 + 3,local_50,0xffffffff,0x10000,local_38,0,0,0);
    if (iVar5 == 1) {
      local_2c = local_38[0];
      local_28 = *(undefined4 *)(iVar4 + 0x34);
      local_24 = *(undefined4 *)(iVar4 + 0x38);
      FUN_0894dd34(0x4c,&local_2c,*(undefined2 *)(param_1 + 0x66));
      FUN_0894d068(0xe6,&local_2c,*(undefined2 *)(param_1 + 0x66));
      DAT_08a27914 = 0;
      DAT_08a27910 = 0x40000000;
      DAT_08a27918 = 0x41f00000;
      FUN_08840388(DAT_08a27a00);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      cVar6 = *(char *)(param_1 + 0x27);
    }
    else {
      cVar6 = *(char *)(param_1 + 0x27);
    }
    if (cVar6 == '\0') {
      uVar3 = FUN_088078bc(param_1);
      if ((uVar3 & 0x100) == 0) {
        cVar6 = *(char *)(param_1 + 0x27);
      }
      else {
        iVar5 = FUN_0894d068(0xe0,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        *(int *)(param_1 + 0x98) = iVar5;
        if (iVar5 != 0) {
          uVar7 = *(undefined4 *)(iVar5 + 8);
          *(undefined1 *)(param_1 + 0x95) = 0;
          *(undefined4 *)(param_1 + 0x9c) = uVar7;
        }
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        cVar6 = *(char *)(param_1 + 0x27);
      }
    }
    else {
      cVar6 = *(char *)(param_1 + 0x27);
    }
    if (((cVar6 != '\0') && (iVar5 = *(int *)(param_1 + 0x98), iVar5 != 0)) &&
       (*(int *)(param_1 + 0x9c) == *(int *)(iVar5 + 8))) {
      *(undefined4 *)(iVar5 + 0x120) = *(undefined4 *)(iVar4 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x124) = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x128) = *(undefined4 *)(iVar4 + 0x38);
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088a927c(param_1);
  }
  return;
}

