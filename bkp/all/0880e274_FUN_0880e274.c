// FUN_0880e274 @ 0880e274 (size 88)

undefined4 FUN_0880e274(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2 & 0xff) {
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    return *(undefined4 *)(&DAT_089aa7f0 + (param_2 & 0xff) * 4);
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar1 = DAT_08a27974;
  }
  return uVar1;
}

