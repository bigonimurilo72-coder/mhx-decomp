// FUN_08808a74 @ 08808a74 (size 396)

undefined4 FUN_08808a74(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)*param_2;
  switch(*puVar3) {
  case 0:
    if (*(char *)(param_2 + 1) != '\0') {
      *(char *)(param_2 + 1) = *(char *)(param_2 + 1) + -1;
      *param_2 = param_2[*(byte *)(param_2 + 1) + 2];
    }
    break;
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 0xd:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
    *param_2 = puVar3 + 1;
    break;
  case 3:
  case 7:
  case 9:
  case 10:
  case 0xc:
  case 0x10:
  case 0x19:
  case 0x1a:
    *param_2 = puVar3 + 2;
    break;
  case 8:
    bVar1 = *(byte *)(param_2 + 1);
    param_2[bVar1 + 2] = puVar3 + 2;
    *(byte *)(param_2 + 1) = bVar1 + 1;
    *param_2 = &DAT_08a31e18 + (uint)(byte)puVar3[1] * 0x20;
    break;
  case 0xb:
  case 0xe:
  case 0xf:
    *param_2 = puVar3 + 3;
    break;
  case 0x11:
    uVar2 = FUN_08807ed4(param_1,CONCAT11(puVar3[1],puVar3[2]));
    *param_2 = uVar2;
    break;
  case 0x13:
    bVar1 = *(byte *)(param_2 + 1);
    param_2[bVar1 + 2] = puVar3 + 2;
    *(byte *)(param_2 + 1) = bVar1 + 1;
    *param_2 = &DAT_08a31e98 + (uint)(byte)puVar3[1] * 8;
    break;
  case 0x15:
    bVar1 = *(byte *)(param_2 + 1);
    param_2[bVar1 + 2] = puVar3 + 3;
    *(byte *)(param_2 + 1) = bVar1 + 1;
    uVar2 = FUN_08808e2c(param_1,CONCAT11(puVar3[1],puVar3[2]));
    *param_2 = uVar2;
    break;
  default:
    return 1;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    return 2;
  }
  return 0;
}

