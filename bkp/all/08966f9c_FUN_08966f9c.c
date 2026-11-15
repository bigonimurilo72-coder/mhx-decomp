// FUN_08966f9c @ 08966f9c (size 560)

void FUN_08966f9c(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x1fc) = param_2;
  *(undefined1 *)(param_1 + 0x1fd) = param_3;
  *(undefined1 *)(param_1 + 0x1fe) = param_4;
  uVar2 = 0;
  *(undefined1 *)(param_1 + 0x1ff) = param_5;
  if (*(char *)(param_1 + 0x1f8) != '\0') {
    iVar4 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1e0) + iVar4);
      puVar5[0x155] = 0;
      *(undefined1 *)((int)puVar5 + 0x55d) = 0;
      puVar5[0x151] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      uVar6 = 0;
      iVar7 = 0;
      if (*(char *)(param_1 + 0x1f9) != '\0') {
        do {
          *(undefined4 *)(puVar5[0x150] + iVar7 + 0xc) = 0;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(puVar5[0x150] + iVar7 + 0x1c) = 0x3f800000;
          iVar7 = iVar7 + 0x100;
        } while (uVar6 < *(byte *)(param_1 + 0x1f9));
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x590;
    } while (uVar2 < *(byte *)(param_1 + 0x1f8));
  }
  uVar6 = 0;
  iVar4 = 0;
  uVar2 = 0;
  if (*(char *)(param_1 + 0x1f9) != '\0') {
    do {
      uVar6 = uVar6 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x1e4) + iVar4 + 0x60) = 0;
      uVar2 = (uint)*(byte *)(param_1 + 0x1f9);
      iVar4 = iVar4 + 0x90;
    } while (uVar6 < uVar2);
  }
  if (uVar2 != 0) {
    uVar2 = 0;
    uVar6 = 0;
    if (*(short *)(iVar8 + 0x6a) != 0) {
      iVar7 = 0;
      iVar4 = *(int *)(iVar8 + 0x70);
      while( true ) {
        iVar3 = 0;
        switch(*(undefined1 *)(iVar4 + uVar2)) {
        case 3:
          iVar3 = 0xc06;
          break;
        case 4:
          iVar3 = 0xd06;
          break;
        case 5:
          iVar3 = 2;
          break;
        case 6:
          iVar3 = 0x282;
          break;
        case 9:
          iVar3 = 0x806;
          break;
        case 10:
          iVar3 = 0x906;
          break;
        case 0xb:
          iVar3 = 0x86;
          break;
        case 0xc:
          iVar3 = 0x186;
          break;
        case 0xd:
          iVar3 = 0x42;
          break;
        case 0xe:
          iVar3 = 0x2c2;
          break;
        case 0xf:
          iVar3 = 0x886;
          break;
        case 0x10:
          iVar3 = 0x986;
          break;
        case 0x11:
          iVar3 = 0xc86;
          break;
        case 0x12:
          iVar3 = 0xd86;
        }
        if (iVar3 == 0) {
          uVar1 = *(ushort *)(iVar8 + 0x6a);
        }
        else {
          if (uVar6 < *(byte *)(param_1 + 0x1f9)) {
            FUN_08968b5c(param_1,iVar8,*(int *)(param_1 + 0x1e4) + iVar7,uVar2,iVar3);
          }
          uVar6 = uVar6 + 1;
          iVar7 = iVar7 + 0x90;
          uVar1 = *(ushort *)(iVar8 + 0x6a);
        }
        uVar2 = uVar2 + 1;
        if (uVar1 <= uVar2) break;
        iVar4 = *(int *)(iVar8 + 0x70);
      }
    }
  }
  return;
}

