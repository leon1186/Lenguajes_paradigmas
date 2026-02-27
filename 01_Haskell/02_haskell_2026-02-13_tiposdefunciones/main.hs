-- Una función se crea o se declara con la forma:
-- nombreFuncion parametro1 parametro2 ... parametroN = cuerpoFuncion

-- Tipos de Funciones
-- Funciones puras: A la(s) entrada(s) siempre le(s) corresponde la misma salida
doble :: Float -> Float
doble x = x + x

cuadrado :: Int -> Int
cuadrado x = x * x

sumaDos :: Int -> Int -> Int
sumaDos x y = x + y

-- Estructura condicional
esPar :: Int -> String
esPar 0 = "El cero es múltiplo de todos los números enteros" -- Validación por coincidencia de patrones
esPar x = 
    if mod x 2 == 0
        then "El valor ingresado es par"
    else "El valor ingresado es impar"

-- Coincidencia de patrones (Pattern matching)
--numeroDeLaSuerte :: Int -> String
numeroDeLaSuerte 5 = "Adivinaste el num. de la suerte!"
numeroDeLaSuerte 7 = "Adivinaste el otro num. de la suerte!"
numeroDeLaSuerte x = "Sigue intentando..."


-- Funciones de orden superior: Reciben una función como parámetro o entregan una función en la salida
sumaDeCuadrados :: Int -> Int -> Int
sumaDeCuadrados x y = (cuadrado x) + (cuadrado y)

-- Función recursiva
factorial x = 
    if x == 1
        then 1
    else x * factorial (x-1)

crearLista x y =
    if x == 0 
        then y
    else 
        -- crearLista (x - 1) ((x-1):y)
        crearLista z (z:y)
        where z = x - 1

duplicarLista = map (*2)
-- duplicarLista [0,1,2,3,4]

main = do
    let a = 5
    let b = 7
    let c = 10
    let e = 8
    putStrLn $ show(doble a)
    putStrLn $ show(sumaDos b c)
    putStrLn $ show(sumaDos b (sumaDos c 100)) 
    putStrLn $ show(esPar b)
    putStrLn $ show(numeroDeLaSuerte b)
    putStrLn $ show(sumaDeCuadrados b c)
    putStrLn $ show(factorial a)
    putStrLn $ show(crearLista 5 [])
    putStrLn $ show(duplicarLista [0,1,2,3,4])