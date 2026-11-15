// FUN_088c91c8 @ 088c91c8 (size 800)

/* WARNING: Removing unreachable block (ram,0x088c91f0) */

void FUN_088c91c8(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    iVar4 = 0;
    iVar6 = 0;
    do {
      iVar4 = iVar4 + 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar6 + 0x30) + 2) = 2;
      iVar6 = iVar6 + 0x50;
    } while (iVar4 < 0xf);
    FUN_08960350(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xc0));
    FUN_08804544(param_1,0x30098);
    if (*(int *)(param_1 + 0xa0) == 0) {
      uVar3 = *(undefined2 *)(param_1 + 0x318);
    }
    else if (*(int *)(param_1 + 0xa4) == *(int *)(*(int *)(param_1 + 0xa0) + 8)) {
      FUN_0894e5c4();
      uVar3 = *(undefined2 *)(param_1 + 0x318);
    }
    else {
      uVar3 = *(undefined2 *)(param_1 + 0x318);
    }
    *(undefined1 *)(param_1 + 0x7b) = 0;
    *(undefined2 *)(param_1 + 0x66) = uVar3;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_088c76a8(param_1,0x18);
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar4 = *(int *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    if (((iVar4 == 0) || (*(int *)(param_1 + 0xac) != *(int *)(iVar4 + 8))) ||
       (*(char *)(iVar4 + 0x83) != '\0')) {
      FUN_08804544(param_1,0x300a7);
      cVar2 = *(char *)(param_1 + 0x25);
    }
    else {
      FUN_08804544(param_1,0x300a8);
      *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x80) = 2;
      cVar2 = *(char *)(param_1 + 0x25);
    }
    *(char *)(param_1 + 0x25) = cVar2 + '\x01';
  }
  else if (bVar1 < 2) {
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) + 8.0;
      FUN_08804544(param_1,0x3009b);
      FUN_0894d068(9,&local_20,*(undefined2 *)(param_1 + 0x66));
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - 10.0;
      FUN_088c76a8(param_1,0x27);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c76a8(param_1,0x28);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  }
  uVar7 = 0;
  uVar5 = *(undefined4 *)(param_1 + 0xc4);
  do {
    FUN_08963e5c(uVar5,uVar7 & 0xffff,0x8000000);
    uVar7 = uVar7 + 1;
    uVar5 = *(undefined4 *)(param_1 + 0xc4);
  } while ((int)uVar7 < 0x1b);
  FUN_08963ea4(uVar5,0,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xd,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
  FUN_088cb894(param_1);
  FUN_08807100(param_1);
  return;
}

