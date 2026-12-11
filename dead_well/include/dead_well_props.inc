-- This reservoir simulation deck is made available under the Open Database
-- License: http://opendatacommons.org/licenses/odbl/1.0/. Any rights in
-- individual contents of the database are licensed under the Database Contents
-- License: http://opendatacommons.org/licenses/dbcl/1.0/

-- Copyright (C) 2026 Equinor

-- Dead oil and water.
PVTW
 210.0 1.02 4.5E-05 0.5 0.0 /

PVDO
 100.0 1.10 1.5
 200.0 1.09 1.6
 300.0 1.08 1.7 /

DENSITY
 850.0 1020.0 1.0 /

ROCK
 210.0 5.0E-05 /

SWOF
 0.15 0.0    1.0    0.0
 0.30 0.02   0.60   0.0
 0.45 0.08   0.30   0.0
 0.60 0.20   0.10   0.0
 0.75 0.40   0.01   0.0
 0.85 0.60   0.0    0.0
 1.00 1.00   0.0    0.0 /
