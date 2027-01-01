-- This reservoir simulation deck is made available under the Open Database
-- License: http://opendatacommons.org/licenses/odbl/1.0/. Any rights in
-- individual contents of the database are licensed under the Database Contents
-- License: http://opendatacommons.org/licenses/dbcl/1.0/

-- Copyright (C) 2026 Equinor 


DIMENS
 12 33 14 /

OIL
WATER
GAS
DISGAS
VAPOIL

METRIC

START
 1 'JAN' 2019 /

--
GRIDOPTS
'YES'		0 / 


EQLDIMS
 1 1*  25 /


--
REGDIMS
-- max. ntfip  nmfipr  max. nrfreg   max. ntfreg
   1          4       1*            72    /

--
--
WELLDIMS
--max.well  max.con/well  max.grup  max.w/grup
   4        15            10        4   /

--
TABDIMS
--ntsfun     ntpvt  max.nssfun  max.nppvt  max.ntfip  max.nrpvt
  1          1      50          60         2         60 /

AQUDIMS
-- MXNAQN   MXNAQC   NIFTBL  NRIFTB   NANAQU    NNCAMAX
    1*       1*        5       100      1         1000 /

--

VFPPDIMS
--max.rate  max.THP   max.fw   max.fg   max.ALQ    max.tabs
  25        15        15       15       0          60       /


FAULTDIM
 10 /
--
UNIFIN
UNIFOUT


NETWORK
 3 2 /

